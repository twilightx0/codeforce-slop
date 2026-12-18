#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector<long long> arr(n, 0);
        for (int i = 0; i < n; i++){
            cin >> arr[i];
        }
        for (int i = 0;i <n-1; i++){
            if (arr[i] > arr[i+1]){
                long long s = arr[i] + arr[i+1];
                arr[i] = arr[i+1];
                arr[i+1] = s;
            }
        }
        cout << arr[n-1] << '\n';
    }
    return 0;
}