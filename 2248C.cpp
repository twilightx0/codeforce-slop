#include <bits/stdc++.h>

using namespace std;

int main(){
    int t;  cin >> t;
    while (t--){
        int n, tmp, mx = 0, l, r, score = 0;
        cin >> n;
        list<int> main;
        vector<int> lefts(n, -1);
        for (int i = 0; i < 2*n; i++){
            cin >> tmp;
            main.push_back(tmp);
        }
        bool complete = true;
        while (complete){
            complete = false;
            mx = 0;
            int pos = 0;
            for (int x: main){
                if (lefts[x-1] == -1) lefts[x-1] = pos;
                else{
                    if ((pos-lefts[x-1]+1) > mx){
                        mx = pos - lefts[x-1]+1;
                        l = lefts[x-1];
                        r = pos;
                        complete = true;
                    }
                }
                pos++;
            }
            if (!(main.size())) break;
            score += mx*mx;
            list<int>::iterator L = main.begin();   advance(L, l);
            list<int>::iterator R = main.begin();   advance(R, r+1);
            main.erase(L, R);
            fill(lefts.begin(), lefts.end(), -1);
        }
        score += main.size();
        cout << score << '\n';
    }
    return 0;
}