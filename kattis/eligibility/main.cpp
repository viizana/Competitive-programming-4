#include <cstdio>
using namespace std;
int main()
{
    int TC;
    scanf("%d",&TC);
    while (TC--) {
        char str[32];
        int y1,y2,m1,m2,d1,d2,cour;
        scanf("%s %d/%d/%d %d/%d/%d %d", str,&y1,&m1,&d1,&y2,&m2,&d2,&cour);
        if (y1 >= 2010 || y2 >= 1991)
            printf("%s eligible\n",str);
        else if (cour > 40)
            printf("%s ineligible\n",str);
        else printf("%s coach petitions\n",str);
    }
    return 0;
}
