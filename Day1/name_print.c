#include <stdio.h>

int main(void) {
    char name[] = "Ravi Kiran";  // you can change this if you want
    int i = 0;

    while (name[i] != '\0') {
        putchar(name[i]);  // print one character at a time
        i++;
    }

    putchar('\n');
    return 0;
}
