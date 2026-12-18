#include <bits/stdc++.h>
#include <iterator>
using namespace std;

int search(vector<int> series)
{
    int l = series.size();
    int max = 0;
    int N = 0;
    for (int i = 0; i < l; i++){
        if (series[i] > max){
            max = series[i];
            N = i;
        }
    }
    return N;
}

int main()
{
    int t;
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        vector<int> series(n);
        for (int i = 0; i < n; i++){
            cin >>series[i];
        }
        bool good = true;
        for (int i = 0; i <n; i++){
            int index = search(series);
            for (int j = 1; j < i; j++){    //looping thru to detect if the sub array is same element haver
                if (series[index] != series[index + j]){
                    good = false;
                    break;
                }
            }                   //not in same loop because first is checker and other is modifer
            for (int j = 0; j < i; j++){
                series[index+j]--;      // reducing subarray by 1
            }
            if (!good){
                break;
            }
        }
        if (good){
                cout << "YES" << '\n';
        }
        else{
                cout << "NO" << '\n';
        }
    }
    return 0;
}