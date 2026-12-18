#include <bits/stdc++.h>

using namespace std;

vector<long long> label(vector<long long> lbl, vector<long long> asset, int n){
    for (int i = 0; i <n; i++){
        int inst = 0;
        vector<int> inst_ind(n);
        for (int j = 0; j < n; j++){
            if (lbl[i] == asset[j]){
                inst_ind[inst] = j;
                inst++;
            }
        }
        int pos = int(ceil(double(inst)/n)*i);
        //cout << pos << '\n';
        asset[inst_ind[pos]] = i;
    }
    return asset;
}

void work(vector<long long> thing, int n){
    int inv = 0;
    for (int i = 0; i < n-1; i++){
        for (int j = i+1; j < n; j++){
            if (thing[i] > thing[j]){
                inv++;
            }
        }
    }
    cout << "answer: " << inv << '\n';
}

int main()
{
    int t;
    cin >>t;
    while (t--){
        int n;
        cin >> n;
        vector<long long> Varr(n);
        vector<long long> Farr(n);
        for (int i = 0; i < n; i++) cin >> Varr[i];
        for (int i = 0; i < n; i++) cin >> Farr[i];
        vector<long long> sorr_Varr(Varr.begin(), Varr.end());
        vector<long long> sorr_Farr(Farr.begin(), Farr.end());
        sort(sorr_Varr.begin(), sorr_Varr.end());
        sort(sorr_Farr.begin(), sorr_Farr.end());
        bool flag = false;
        for (int i = 0; i<n ;i++){
            if (sorr_Varr[i] <= sorr_Farr[i]){
                sorr_Varr[i] = sorr_Farr[i];
            }
            else{
                flag = true;
                break;
            }
        }
        if (flag){
            cout << "answer: "<<  -1 << '\n';
            continue;
        }
        for (int i = 0; i< n; i++){
            cout << Varr[i] << '\n';
        }
        Varr = label(Farr, Varr, n);
        work(Varr, n);
    }
    return 0;
}