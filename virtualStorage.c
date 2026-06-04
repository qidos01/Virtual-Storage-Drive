#include <stdio.h>
#include <stdlib.h>


int main(){
    char datatypes; // this will be used to select the different datatypes the user enter the first letter of the datatype to choose
    int initialByte = 0;
    int requested = 0;
    int byteNeeded = 0;

    printf("Enter the total capacity of the Virtual Drive: ");
    if (scanf("%d", &initialByte) != 1){
        printf("invalid input!!!");
        return 1;
    }
    
    
    char *storage;
    storage = (char *)malloc (initialByte * sizeof(char));
    if (storage == NULL){
        printf("Not Enough Memory!!!");
        return 1;
    }
    
    int remaining = initialByte;
    while (remaining > 0){
        
        printf("What datatype do you want to store? \n");
        printf("Enter i for int, c for char, d for double \n");
        printf("Datatype: ");
        scanf(" %c", &datatypes);
        if (datatypes != 'i' && datatypes != 'c' && datatypes != 'd'){
            printf("incorrect, please enter i, c, or d \n");
            continue;
        }
            
        printf("How many Space do you need?: ");
        if(scanf(" %d", &requested) != 1){
            printf("Invalid datatype, Retry! \n");
            while (getchar() != '\n');
            continue;
        }
        
        if (datatypes == 'i'){
            byteNeeded = requested * sizeof(int);
        }
        else if (datatypes == 'c'){
            byteNeeded = requested * sizeof(char);
        }
        else{
            byteNeeded = requested * sizeof(double);
        }

   
        if (byteNeeded > remaining){
            printf("Storage not granted! The memory capacity %d is less than requested %d \n", remaining, byteNeeded);
            printf("<=================================>\n");
        }
        else {
            remaining -= byteNeeded;
            printf("Storage granted! You used %d bytes and the memory address is %p , while the available memory is %d bytes.\n", byteNeeded, (void *)storage, remaining);
            printf("<=================================>\n");
        }
    }
    free(storage);

     return 0;
}

