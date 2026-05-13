#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    int size;
    int capacity;

} DynamicArray;

void initArray(DynamicArray *arr){
    arr->size = 0;
    arr->capacity = 8;
    arr->data = malloc(arr->capacity * sizeof(int));

    if(arr->data == NULL){
        return;
    }
}

void append(DynamicArray *arr, int value){

    if(arr->size == arr->capacity){
        int tempCapacity = 0;
        tempCapacity = arr->capacity*2;

        int *datacopy;
        datacopy = realloc(arr->data,tempCapacity * sizeof(int));

        if(datacopy == NULL){
            return;
        }

        arr->data = datacopy;
        arr->capacity = tempCapacity;
    }
    arr->data[arr->size] = value;
    arr->size++;
}

void destroyDyArr(DynamicArray *arr){
    free(arr->data);
}

