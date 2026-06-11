#include <bits/stdc++.h>
using namespace std;
#define S 20
int main()
{
    int t;
    scanf("%d",&t);
    for (int i = 1; i <= t; ++i) {
        int l, w, h;
        scanf("%d %d %d",&l,&w,&h);
        printf("Case %d: %s\n", i, (l > S || w > S || h > S) ? "bad" : "good");
    }
    return 0;
}
