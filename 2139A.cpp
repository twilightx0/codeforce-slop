#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--){
        int a, b;
        cin >> a >> b;
        int LCM = lcm(a, b);
        if (a == b){
            cout << 0 << '\n';
            continue;
        }
        else if (a == LCM || b == LCM){
            cout << 1 << '\n';
            continue;
        }
        else{
            cout << 2 << '\n';
            continue;
        }
    }
    return 0;
}