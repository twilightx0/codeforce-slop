#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        int n, tmp, cp = 0, cm = 0;
        cin >> n;
        for (int i = 0; i< n; i++){
            cin >> tmp;
            if (tmp+1) cp++;
            else cm++;
        }
        if (!(abs(cm-cp)%4)) cout << "yes" << '\n';
        else cout << "no" << '\n';
    }
    return 0;
}