#include <stdio.h>
#include <string.h>

int main(void) {
    char text[100];
    scanf("%99s", text);
    const int len = strlen(text);
    int i;
    for (i=0; i<len; i++) {
        printf("%c", text[i]);
        if (i != len-1) {printf(">");};
    }
    printf("\n");
    return 0;
}
