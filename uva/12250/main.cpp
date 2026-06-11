#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i = 0;
    while (true) {
        string str;
        cin >> str;
        if (str == "#")
            break;
        else if (str == "HELLO")
            cout << "Case " << ++i << ": ENGLISH\n";
        else if (str == "HOLA")  
            cout << "Case " << ++i << ": SPANISH\n";
        else if (str == "HALLO")
            cout << "Case " << ++i << ": GERMAN\n";
        else if (str == "BONJOUR")
            cout << "Case " << ++i << ": FRENCH\n";
        else if (str == "CIAO")
            cout << "Case " << ++i << ": ITALIAN\n";
        else if (str == "ZDRAVSTVUJTE")
            cout << "Case " << ++i << ": RUSSIAN\n";
        else cout << "Case " << ++i << ": UNKNOWN\n";
    }
    return 0;
}
