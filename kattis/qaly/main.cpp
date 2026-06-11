#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    double q, y, ans = 0;
    scanf("%d",&n);
    while (n--) {
        scanf("%lf %lf", &q, &y);
        ans += (q * y);
    }
    printf("%lf\n",ans);
    return 0;
}
