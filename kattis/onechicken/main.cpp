#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    const char *str[] = {"piece", "pieces"};
    scanf("%d %d",&n,&m);
    if (n < m)
        printf("Dr. Chaz will have %d %s of chicken left over!\n", m - n, m - n > 1 ? str[1] : str[0]);
    else printf("Dr. Chaz needs %d more %s of chicken!\n", n - m, n - m > 1 ? str[1] : str[0]);
    return 0;
}
