#include <bits/stdc++.h>
using namespace std;
const int INF = (int)1e9+1;
int main() {
    int n, small = INF, ans;
    scanf("%d",&n);
    for (int i = 0, j; i < n; ++i) {
        scanf("%d",&j);
        if (j < small) {
            small = j;
            ans = i;
        }
    }
    printf("%d\n",ans);
}

