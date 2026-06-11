#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ll a, b, c;
    while (scanf("%llu %llu", &a, &b) != EOF) {
        printf("%llu\n", abs(a - b));
    }
    return 0;
}
