#include <bits/stdc++.h>

using namespace std;
using ll = long long int;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        ll prev = 3;
        switch(n){
            case 1:
                cout << 1;
                break;
            case 2:
                cout << -1;
                break;
            default:
                cout << "1 2 3 ";
                while (n-3 > 0){
                    prev*=2;
                    cout << prev << " ";
                    n--;
                }
                break;
        }
        cout << '\n';
    }
    return 0;
}