#include <bits/stdc++.h>

using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> vals(n);
    for (int i = 0; i < n; i++){
        cin >> vals[i];
    }
    for (int k = 1; k < n + 1; k++){
        vector<int> worker(vals.begin() + n - k, vals.end());
        int l = k;
        int money = 0;
        for (int j = 0; j < l; j++){
            if (money < worker[j]){
                money += worker[j];
            }
            else{
                money -= worker[j];
            }
        }
        cout << money << " ";
    }
    return 0;
}