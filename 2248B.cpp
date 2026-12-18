#include <bits/stdc++.h>

using namespace std;
int main(){
    int t; cin >> t;
    while (t--){
        int n, m, tmp;
        bool fail = false;
        cin >> n >> m;
        vector<int> A(n), B(m), removals(n);
        for (int i = 0; i < n; i++){
            cin >> tmp;
            A[i] = tmp;
        }
        for (int i = 0; i < m; i++){
            cin >> tmp;
            B[i] = tmp;
        }
        sort(A.begin(), A.end());
        sort(B.begin(), B.end());
        if (n >= 2*m){
            int selector = 0;
            bool fail = false;
            for (int i = 0; i < m; i++){
                if (B[i] > A[selector]){
                    selector++;
                }
                else{
                    fail = true;
                    break;
                }
            }
            reverse(A.begin(), A.end());
            reverse(B.begin(), B.end());
            selector = 0;
            for (int i = 0; i < m; i++){
                if (B[i] < A[selector]){
                    selector++;
                }
                else{
                    fail = true;
                    break;
                }
            }
            if (!fail)
                cout << "yEs" << '\n';
            else   
                cout << "nO" << '\n';
        }
        else{
            cout << "no" << '\n';
        }
    }
    return 0;
}