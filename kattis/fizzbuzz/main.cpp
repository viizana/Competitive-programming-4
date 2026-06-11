#include <bits/stdc++.h>
using namespace std;
int main() {
    int x, y, n;
    scanf("%d %d %d", &x,&y,&n);
    for (int i = 1; i <= n; ++i) {
        if (i % x == 0 && i % y == 0)
            printf("FizzBuzz\n");
        else if (i % x && i % y)
            printf("%d\n", i);
        else if (i % y)
            printf("Fizz\n");
        else
            printf("Buzz\n");
    }
    return 0;
}
