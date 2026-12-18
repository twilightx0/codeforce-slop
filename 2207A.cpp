#include <bits/stdc++.h>

using namespace std;

set<int> editables(string piece, int n){
    set<int> edits;
    for (int i = 1; i < n-1; i++){
        if (piece[i-1] == piece[i+1] && piece[i-1] == '1'){
            edits.insert(i);
        }
    }
    return edits;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string piece;
        cin >> piece;
        set<int> avails = editables(piece, n);
        vector<char> poss(n);
        for (int i = 0; i < n; i++){
            if (avails.contains(i)){
                poss[i] = '1';
                piece[i] = '1';
            }
            else{
                poss[i] = piece[i];
            }
        }
        int c = count(poss.begin(), poss.end(), '1');
        avails = editables(piece, n);
        int prev = -1;
        for (int x: avails){ 
            if (x == prev+1){
                prev = -1;
            }
            else{
                piece[x] = '0';
                poss[x] = '0';
                prev = x;
            }
        }
        cout << count(poss.begin(), poss.end(), '1') << " " << c << '\n';
    }
    return 0;
}