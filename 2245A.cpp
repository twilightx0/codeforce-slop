#include <bits/stdc++.h>

using namespace std;
main(){
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        char tmp;
        int moves = 0;
        for (int i = 0; i < n; i++){
            cin >> tmp;
            if (i < k){
                moves += (tmp == 'L') ? 1:0;
            }
            else if (n-i-1 < k){
                moves += (tmp == 'R') ? 1:0;
            }
        }
        if (2*k > n) cout << -1 << '\n';
        else cout << moves << '\n';
    }
    return 0;
}