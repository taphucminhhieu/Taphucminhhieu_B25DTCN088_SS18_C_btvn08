#include <stdio.h>
#include <string.h>
#define MAX_SIZE 100
void reverseString(const char *src, char *dest) {
    int len = 0;
    const char *tempPtr = src;
    while (*tempPtr != '\0') {
        len++;
        tempPtr++;
    }
    const char *srcPtr = src + len - 1;
    char *destPtr = dest;
    while (srcPtr >= src) {
        *destPtr = *srcPtr;
        srcPtr--;
        destPtr++;
    }
    *destPtr = '\0';
}

int main() {
    char inputString[MAX_SIZE];
    char reverseStringResult[MAX_SIZE];
    printf("Nhap mot chuoi: ");
    if (fgets(inputString, MAX_SIZE, stdin) == NULL) {
        return 1; 
    }
    size_t len = strlen(inputString);
    if (len > 0 && inputString[len - 1] == '\n') {
        inputString[len - 1] = '\0';
    }
    reverseString(inputString, reverseStringResult);
    printf("Chuoi goc (inputString): %s\n", inputString);
    printf("Chuoi dao nguoc (reverseString): %s\n", reverseStringResult);

    return 0;
}
