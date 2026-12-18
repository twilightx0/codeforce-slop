#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--){
        int n, x, y, z;
        cin >> n >> x >> y >> z;
        if ((double (n/x)) < z){
            cout << ceil(double(n)/(x+y)) << '\n';
            continue;
        }
        else if (x*z == n){
            cout << ceil(double (n)/(x+y)) << '\n';
        }
        else{
            int t1, t2;
            t1 = ceil(double(n-x*z)/(x+10*y)) + z;   // with ai use
            t2 = ceil(double (n)/(x+y));
            cout << ((t1>t2)? t2 : t1) << '\n';
        }
    }
    return 0;
}