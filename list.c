#include "list.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
void add(struct List* list, char* str) {
    if (list->capacity == 0) {
        list->capacity++;
        list->size++;
        list->array_list = malloc(sizeof (char*)*list->capacity);
        list->array_list[0] = malloc(sizeof (char)*strlen(str)+1);
        strcpy(list->array_list[0],str);
    } else {
        if (list->size == list->capacity) {
            list->capacity *= 2;
            char **tmp = malloc(sizeof(char *) * list->capacity);
            for (int i = 0; i < list->size; i++) {
                tmp[i] = list->array_list[i];
            }
            free(list->array_list);
            list->array_list = tmp;
        }
        list->array_list[list->size] = malloc(sizeof (char)*strlen(str)+1);
        strcpy(list->array_list[list->size],str);
        list->size++;

    }
}

void print(struct List* list) {
    for(int i = 0; i < list->size; i++) {
        printf("%s\n",list->array_list[i]);
    }
}

void destroy(struct List* list) {
    for (int i = 0; i < list->capacity; i++) {
        free(list->array_list[i]);
    }
    free(list->array_list);
    list->array_list = NULL;
    list->capacity = 0;
    list->size = 0;
}

void sort(struct List* list) {
    char** array_list = list->array_list;
    for (int i = 0; i < list->size; i++) {
        for (int j = i+1; j < list->size;j++) {
            if (strcmp(array_list[i],array_list[j]) > 0) {
                char* t = array_list[i];
                array_list[i] = array_list[j];
                array_list[j] = t;
            }
        }
    }
}