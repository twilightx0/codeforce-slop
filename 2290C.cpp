#include <bits/stdc++.h>

using namespace std;
int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++) cin >> arr[i];
        sort(arr.begin(), arr.end());
        vector<int> max_arr(n);
        bool flip = false;
        int place = 0;
        for (int i = 0; i < n; i++){
            if (flip){
                max_arr[n-1-place] = arr[i];
                flip = false;
                place++;
            }
            else{
                max_arr[place] = arr[i];
                flip = true;
            }
        }
        int c = 1;
        int last = max_arr[0];
        for (int i = 1; i < n; i++){
            if (max_arr[i] > last){
                c++;
                last = max_arr[i];
            }
        }
        last = max_arr[n-1];
        for (int i = n-2; i >= 0; i--){
            if (max_arr[i] > last){
                c++;
                last = max_arr[i];
            }
            else if (max_arr[i] == last && last == arr[n-1]){
                c++;
                break;
            }
        }
        cout << c << '\n';
        for (int x: max_arr) cout << x << " ";
        cout << '\n';
    }
    
    return 0;
}