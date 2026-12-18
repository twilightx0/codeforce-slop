#include <bits/stdc++.h>

using namespace std;
int main(){
    int n, k, mn = n; cin >> n >> k;
    
    int arr[n], sums[n];
    for (int i = 0; i < n; i++){
        cin >> arr[i];
        sums[i] = 0;
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < i+1; j++){
            sums[j] += arr[i];
        }
        for (int j = 0; j < n; j++){
            if (sums[j] > k && j+1 < mn) mn = j + 1;
        }
    }
    cout << mn << '\n';

    return 0;
}