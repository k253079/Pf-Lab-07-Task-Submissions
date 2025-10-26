#include <stdio.h>

int main() {
    char str[50];
    int Count = 0;
    printf("Enter a string:");
    fgets(str, 50, stdin);
    for(int i=0;str[i]!='\0';i++){
        if (str[i]==' ' || str[i]=='\t' || str[i]=='\n') {
            Count++;
        }
    }
    printf("Total whitespace characters: %d\n", Count);
    return 0;
}
