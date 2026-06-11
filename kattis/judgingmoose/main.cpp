#include <bits/stdc++.h>
using namespace std;
int main()
{
    int l, r;
    scanf("%d %d",&l,&r);
    if (!l && !r)
        printf("Not a moose\n");
    else if (r == l)
        printf("Even %d\n",r<<1);
    else
        printf("Odd %d\n", max(r,l) << 1);
    return 0;
}

