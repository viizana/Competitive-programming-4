#include <bits/stdc++.h>
using namespace std;
typedef long long unsigned ll;
int main()
{
    int x, n, p;
    scanf("%d\n%d", &x, &n);
    ll ans = 0;
    while (n--) {
        ans += x;
        scanf("%d",&p);
        ans -= p;
    }
    printf("%lu\n", ans + x);
    return 0;
}
