#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector<int> stream(n);
        for (int i = 0; i < n; i++){
            cin >> stream[i];
        }
        bool t1, t2;
        int count_1 = 0;
        for (int i = 0; i < n; i++){
            t1 = false, t2 = false;
            int count_3 = 0;
            if (stream[i] == 1){
                count_1++;
            }
            if (count_1 >= ceil(double(i+1)/2)){
                t1 = true;
                for (int j = i+1; j < n-1; j++){
                    if (stream[j] == 3){
                        count_3++;
                    }
                    if (count_3 <= floor(double(j-i)/2)){
                        t2 = true;
                        break;
                    }
                }
            }
            if (t1 && t2){
                break;
            }
        }
        if (t1 && t2){
            cout << "yEs" << '\n';
        }
        else{
            cout << "NO" << '\n';
        }
    }
    return 0;
}