#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    int TC;
    ll n, ans;
    scanf("%d",&TC);
    while (TC--) {
        scanf("%lld",&n);
        ans = ((ll)(sqrt((n << 3) + 1)) - 1) >> 1;
        printf("%lld\n",ans);
    }
    return 0;
}
