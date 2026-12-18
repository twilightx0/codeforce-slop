#include <bits/stdc++.h>

using namespace std;
bool good_bad(int N){
    set<int> items;
    int l = to_string(N).length();
    for (int i = 0; i < l; i++){
        items.insert(N%10);
        N = N/10;
        if (items.size() > 2){
            return false;
        }
    }
    return true;
}   

int main()
{
    int t;
    cin >> t;
    while (t--){
        int x;
        cin >> x;
        int y = 1;
        while (1){
            y++;
            bool y_check = good_bad(y);
            if (!y_check){
                continue;
            }
            bool xy_check = good_bad(x*y);
            if (xy_check){
                cout << y << '\n';
                break;
            }
            else{
                continue;
            }
        }
    }
    return 0;
}
