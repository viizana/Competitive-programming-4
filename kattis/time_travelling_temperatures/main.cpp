#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x, y;
    scanf("%d %d",&x,&y);
    if (y == 1 && !x)
        printf("ALL GOOD\n");
    else if (y == 1)
        printf("IMPOSSIBLE\n");
    else printf("%lf\n",(double)x/(1-y));
    return 0;
}
