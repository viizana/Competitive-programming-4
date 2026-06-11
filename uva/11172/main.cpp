#include <cstdio>
using namespace std;
int main()
{
    int f,s,t;
    scanf("%d",&t);
    while (t--) {
        scanf("%d %d",&f,&s);
        if (f > s)
            printf(">\n");
        else if (f < s)
            printf("<\n");
        else printf("=\n");
    }
    return 0;
}
