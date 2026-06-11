#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d",&t);
    for (int i = 1; i <= t; ++i) {
        int n, l = 0, h = 0, prev, next;
        scanf("%d",&n);
        scanf("%d",&prev);
        while (--n) {
            scanf("%d", &next);
            if (next > prev)
                h++;
            else if (next < prev)
                l++;
            prev = next;
        }
        printf("Case %d: %d %d\n", i, h, l);
    }
    return 0;
}
