#include <bits/stdc++.h>
using namespace std;
char str[64];
int main()
{
    int t;
    scanf("%d",&t);
    while (t--) {
        int n;
        scanf("%d",&n);
        n = (((n*63+7492)*5-498)%100)/10;
        printf("%d\n", n < 0 ? -(n) : n);
    }
    return 0;
}
