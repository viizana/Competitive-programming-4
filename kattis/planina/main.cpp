#include <cstdio>
using namespace std;
typedef long long unsigned ll;
int main()
{
    ll n;
    scanf("%llu", &n);
    printf("%llu\n", (1lu<<(n<<1lu))+(1lu<<(n+1lu))+1);
    return 0;
}
