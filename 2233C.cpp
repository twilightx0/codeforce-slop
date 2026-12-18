#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--){
        int n, k;
        cin >> n >> k;
        string seq;
        cin >> seq;
        vector<int> closers(n, 0);
        int front = 0, back = 0;
        for (int i = 0; i < n; i++){
            if (seq[i] == '('){
                front++;
            }
            else{
                back++;
            }
        }
        
        
        set<int> f_sp, b_sp;
        int fc = 0, bc = 0;
        for (int i = 0; i < n; i++){
            if (seq[i] == '('){
                fc++;
                f_sp.insert(i);
            }
            else if (seq[i] == ')'){
                bc++;
            }
            if (bc > fc){
                for (int x: f_sp){
                    if (k){
                        closers[x] = 1;
                        k--;
                    }
                }
                f_sp.clear();
                fc = 0, bc = 0;
            }
        }
        fc = 0, bc = 0;
        for (int i = n-1; i >= 0; i--){
            if (seq[i] == ')'){
                bc++;
                b_sp.insert(i);
            }
            else if (seq[i] == '('){
                fc++;
            }
            if (fc> bc && bc!=0){
                for (int x: b_sp){
                    if (k){
                        closers[x] = 1;
                        k--;
                    }
                }
                b_sp.clear();
                fc = 0, bc = 0;
            }
        }
        //cout << "answers: ";
        for (int x: closers) cout << x;
        cout << endl;
    }
    return 0;
}