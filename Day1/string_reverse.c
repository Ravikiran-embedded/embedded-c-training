#include <stdio.h>

int my_strlen(char *s) {
    int len = 0;
    // TODO: count characters until '\0'
    while(s[len] != '\0'){
        len++;
    }
    return len;
}

void reverse(char *s) {
    int start = 0;
    int end = my_strlen(s) - 1;
     char temp;

    while (start < end) {
        // TODO: swap s[start] and s[end]
       
        temp=s[start];
        s[start]=s[end];
        s[end]=temp;
        // then move start++ and end--
        start++;
        end--;
    }
}

int main(void) {
    char text[] = "embedded";

    printf("Original: %s\n", text);
    reverse(text);
    printf("Reversed: %s\n", text);

    return 0;
}

