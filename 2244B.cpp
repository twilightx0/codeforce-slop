#include <bits/stdc++.h>
using namespace std;

using ll = long long int;

int main(){
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        ll x, residue = 0, s = 0;
        bool poss = true;
        for (int i = 0; i < n; i++){
            cin >> x;
            s += x; 
            if (x >= (i+1)){
                residue += x - i -1;
            }
            else if (residue >= (i+1-x) && x < (i+1)) {
                residue -= (i+1) -x;
            }
            else{
                poss = false;
            }           
        }
        if (s < n*(n+1)/2){
            poss = false;
        }
        if (poss){
            cout << "yes" << '\n';
        }
        else{
            cout << "no" << '\n';
        }
    }
    return 0;
}