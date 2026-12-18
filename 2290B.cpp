#include<bits/stdc++.h>

using namespace std;
int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        int total = 0;
        char last, tmp;
        cin >> last;
        if (last == 'B') total++;

        for (int i = 0; i < n-1; i++){
            cin >> tmp;
            if (tmp == last) total++;
            else last = tmp;
        }
        cout << total << '\n';
    }
    return 0;
}