#include <bits/stdc++.h>

using namespace std;
using ll = long long int;
ll score = 0;

void calc(vector<ll> ser){
    int l = size(ser)/2;
    sort(ser.begin(), ser.end());
    for (int i = 0; i < l; i++){
        if (ser[i] < 0) ser[i] = 0;
    }
    score = accumulate(ser.begin(), ser.end(), 0LL);
    cout << score << '\n';
}

int main(){
    int t;
    cin >> t;
    while (t--){
        score = 0;
        int n;
        ll c, x;
        cin >> n >> c;
        vector<ll> series(n);
        for (int i = 0; i < n; i++){
            cin >> x;
            series[i] = x - c;
        }
        calc(series);
    }
    return 0;
}