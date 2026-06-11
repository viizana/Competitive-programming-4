#include <bits/stdc++.h>
using namespace std;
#define PB push_back
#define F first
#define S second
#define MP make_pair
typedef pair<int,int> ii;
typedef vector<ii> vii;
int main() {
    int n;
    scanf("%d",&n);
    vii v;
    for (int i = 0, j; i < n; ++i) {
        scanf("%d",&j);
        v.PB(MP(j,i));
    }
    sort(v.begin(),v.end());
    printf("%d\n",v[0].S);
    return 0;
}

