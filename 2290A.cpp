#include <bits/stdc++.h>

using namespace std;
int main(){
    int t; cin >> t;
    while(t--){
        int a, b, c;
        cin >> a >> b >> c;
        int mx = max(max(a, b), c), mn = min(min(a, b), c);
        if ((mx - mn == 2) && ((a+b+c-mx-mn) != mx) && ((a+b+c-mx-mn) != mn)) cout << "yes" << '\n';
        else cout << "no" << '\n';
    }
    return 0;
}