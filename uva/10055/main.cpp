#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ll h, e;
    while (scanf("%lld %lld",&h,&e) != EOF) {
        printf("%lld", h - e < 0 ? e - h : h - e);
    }
    return 0;
}
