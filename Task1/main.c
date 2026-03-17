#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int main() {
    float input;
    unsigned int bits;

    printf("과제 1) 입력\n");
    scanf("%f", &input);

    bits = *(unsigned int*)&input;

    printf("과제 1) 출력\n");

    printf("%u/", (bits >> 31) & 1);

    for (int i = 30; i >= 23; i--) {
        printf("%u", (bits >> i) & 1);
        if (i == 27) printf(" ");
    }
    printf("/");

    for (int i = 22; i >= 0; i--) {
        printf("%u", (bits >> i) & 1);
        if (i > 0 && i % 4 == 3) printf(" ");
    }
    printf("\n");

    return 0;
}
