#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        int n;
        float hold = 0;
        cin >> n;
        string s;
        cin >> s;
        set<float> lens;
        for (int i = 0; i < n; i++){
            if (s[i] == '#'){
                hold++;
            }
            else{
                lens.insert(hold);
                hold = 0;
            }
        }
        if (hold) lens.insert(hold);
        float mx = *lens.rbegin()/2;
        cout << ceil(mx) << '\n';
        lens.clear();
    }
    return 0;
}