#include <bits/stdc++.h>
using namespace std;
int main()
{
    int g,s,c, power = 0;
    scanf("%d %d %d", &g,&s,&c);
    power = 3*g + 2*s + c;
    if (power >= 8)
        printf("Province or Gold\n");
    else if (power > 5)
        printf("Duchy or Gold\n");
    else if (power == 5)
        printf("Duchy or Silver\n");
    else if (power > 2)
        printf("Estate or Silver\n");
    else if (power == 2)
        printf("Estate or Copper\n");
    else printf("Copper\n");
    return 0;
}
