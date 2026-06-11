#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,n;
    scanf("%d %d %d %d", &a,&b,&c,&n);
    if ((n >= 3) && (a > 0 && b > 0 && c > 0) && (a+b+c >= n))
        printf("YES\n");
    else printf("NO\n");
    return 0;
}
