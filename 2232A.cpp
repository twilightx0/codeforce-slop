#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector<long long> elems(n);
        for (int i = 0; i < n; i++) cin >> elems[i];
        sort(elems.begin(), elems.end());
        int c = 0;
        for (int i = 0; i < n; i++){
            if (elems[i] != elems[n-1-i]) c++;
        }
        cout << c/2 << '\n';
    }
    return 0;
}