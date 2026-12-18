#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        string bin;
        cin >> bin;
        int n = bin.size();
        bool deal_1 = false, deal_0 = false;
        for (int i = 0; i < n; i++){
            if (bin[i] == '1' && !deal_1){
                deal_1 = true;
            }
            else if (bin[i] == '0' && !deal_0){
                deal_0 = true;
            }
            else{
                cout << bin[i];
            }
        }
        cout << '\n';
    }
    return 0;
}