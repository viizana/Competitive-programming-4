#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d",&t);
    for (int i = 1; i <= t; ++i) {
        int n, c, ans = 0;
        scanf("%d",&n);
        while (n--) {
            scanf("%d", &c);
            ans = max(ans, c);
        }
        printf("Case %d: %d\n",i, ans);
    }
    return 0;
}
