#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        int x;
        cin >> x;
        int l = to_string(x).length();
        int y = pow(10, l) + 1;
        cout << y << '\n';
    }
    return 0;
}