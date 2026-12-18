#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        int n, tmp, c_1 = 0, c_0 = 0, net_1_count = 0, net_0_count_in_b = 0;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++){
            cin >> a[i];
        }
        for (int i = 0; i < n; i++){
            cin >> tmp;
            if (tmp != a[i]){
                if (a[i] == 1) c_1++;
                else c_0++;
            }
            if (a[i]) net_1_count++;
            if (!tmp) net_0_count_in_b++; 
        }
        if (c_1 == 0){
            if (c_0 == 0) cout << 0 << '\n';
            else if (net_0_count_in_b && net_1_count) cout << 2 << '\n';
            else cout << -1 << '\n';
        }
        else if (c_1%2) cout << 1 << '\n';
        else cout << 2 << '\n';
    }
    return 0;
}