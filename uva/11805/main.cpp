#include <bits/stdc++.h>
using namespace std;
int main()
{
    int T, i;
    scanf("%d",&T);
    for (i = 1; i <= T; ++i) {
        int N, K, P;
        scanf("%d %d %d", &N, &K, &P);
        printf("Case %d: %d\n", i, (((K - 1) + P) % N) + 1);
    }
    return 0;
}
