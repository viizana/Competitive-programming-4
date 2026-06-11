#include <bits/stdc++.h>
using namespace std;
const int N = 64;
int main()
{
    char str[N];
    fgets(str, N, stdin);
    str[strcspn(str, "\n")] = 0;
    printf("Thank you, %s, and farewell!\n", str);
    return 0;
}
