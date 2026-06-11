#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    scanf("%d",&n);
    while (n--) {
        int x;
        scanf("%d",&x);
        printf(x & 1 ? "%d is odd\n" : "%d is even\n", x);
    }
    return 0;
}
