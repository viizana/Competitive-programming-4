#include <stdio.h>

#define TIE printf("Tie.\n")
#define VP1 printf("Player 1 wins.\n")
#define VP2 printf("Player 2 wins.\n")

void swap(int *x, int *y) {
    if (*x > *y) return;
    int aux = *x;
    *x = *y;
    *y = aux;
}

int main() {
    int a,b,c,d;
    while (scanf("%d %d %d %d",&a,&b,&c,&d), (a||b||c||d)) {
        swap(&a,&b);
        swap(&c,&d);
        if (a == c && b == d)
            TIE;
        else if (a == 2 & b == 1)
            VP1;
        else if (c == 2 && d == 1)
            VP2;
        else if (a == b && c != d)
            VP1;
        else if (c == d && a != b)
            VP2;
        else if (a == b && c == d && a > c)
            VP1;
        else if (a == b && c == d && c > a)
            VP2;
        else if (a > c || (a == c && b > d))
            VP1;
        else if (c > a || (a == c && d > b))
            VP2;
    }

    return 0;
}
