#ifndef LIST_H
#define LIST_H
struct List{
    char** array_list;
    int capacity;
    int size;
};

void add(struct List* list, char* str);
void print(struct List*);
void destroy(struct List* list);
void sort(struct List* list);
#endif