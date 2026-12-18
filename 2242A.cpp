#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        int k;
        cin >> k;
        vector<long long> cs(k, 0);
        long long x, c = 0;
        bool gotem = false;
        for (int i = 0; i < k; i++){
            cin >> x;
            if (x >= 2){
                c++;
            }
            if (x >= 3){
                gotem = true;
            }
            cs[i] = x;
        }
        if (!gotem){
            if (c >= 2){
                cout << "yes"<< '\n';
                continue;
            }
        }
        else{
            cout << "yEs" << '\n';
            continue;
        }
        cout << "NO" << '\n';
    }
    return 0;
}