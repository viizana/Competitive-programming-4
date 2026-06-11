#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    scanf("%d",&n);
    while (n--) {
        int m, a, b, i, p = 0;
        scanf("%d %d",&m,&a);
        for (i = 2; i <= m; ++i) {
            scanf("%d",&b);
            if (b != a+1 && !p) {
                printf("%d\n",i);
                p = 1;
            }
            a = b;
        }
    }
    return 0;
}
