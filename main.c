#include <stdio.h>
#include <malloc.h>
#include <string.h>
#include "list.h"
int find(char* line, char * key) {
    for (int i = 0; line[i] != '\0'; i++) {
        if (strchr(key,line[i])) {
            return i;
        }
    }
    return -1;
}
int main() {
    struct List list = {NULL,0,0};

    char* line = NULL;
    size_t n;

    while (getline(&line,&n,stdin) != EOF) {
        char *str = strtok(line, " \t\n");
        while (str != NULL) {
            int i = find(str, ",;<>|&");
            if (i == -1)
                add(&list, str);
            else {
                while (i != -1) {
                    char buffer[3] = {};
                    buffer[0] = str[i];
                    if (str[i] == str[i + 1]) {
                        buffer[1] = str[i + 1];
                    }
                    add(&list, buffer);
                    str += i + strlen(buffer);
                    i = find(str, ",;<>|&");
                }
            }
            str = strtok(NULL, " \t\n");
        }
        free(line);
        line = NULL;
    }
    free(line);
    sort(&list);
    print(&list);
    destroy(&list);
    return 0;
}

