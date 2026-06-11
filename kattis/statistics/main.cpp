#include <bits/stdc++.h>
using namespace std;
const int V = 1000001;
int main() {
    int TC = 0, n;
    while (scanf("%d", &n) != EOF && TC < 10) {
        int i, small = V, big = -V;
        while (n--) {
            scanf("%d",&i);
            small = min(small, i);
            big = max(big, i);
        }
        printf("Case %d: %d %d %d\n", ++TC, small, big, big - small);
    }
    return 0;
}
