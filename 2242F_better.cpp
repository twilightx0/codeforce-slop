#include <bits/stdc++.h>

using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> moneys(n,0);
    int day = 0;
    int x;
    for (int i = 0; i < n; i++){
        cin >> x;
        day++;
        for (int j = 0; j < day; j++){
            if (moneys[j] < x){
                moneys[j] += x;
            }
            else{
                moneys[j] -= x;
            }
        }
    }
    reverse(moneys.begin(), moneys.end());
    for (int a: moneys){
        cout << a << " ";
    }
    return 0;
}