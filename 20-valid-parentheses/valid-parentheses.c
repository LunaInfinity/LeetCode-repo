#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char* s) {
    int n = strlen(s);
    if (n % 2 != 0) return false;
    char* st = (char*)malloc(n * sizeof(char));
    int top = -1;
    for (int i = 0; i < n; i++) {
        char c = s[i];
        if (c == '(' || c == '[' || c == '{') {
            st[++top] = c;
        } else {
            if (top == -1) {
                free(st);
                return false;
            }
            char open = st[top--];
            if ((c == ')' && open != '(') ||
                (c == ']' && open != '[') ||
                (c == '}' && open != '{')) {
                free(st);
                return false;
            }
        }
    }
    bool valid = (top == -1);
    free(st);
    return valid;
}