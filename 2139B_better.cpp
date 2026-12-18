#include <iostream>
#include <vector>
#include <algorithm>

int main(){
    using namespace std;
    int t, t1;
    cin >> t;
    t1 = t;
    std::vector<int> cake_count(t, 0);
    while (t>0){
        int n, m;
        cin >> n >> m; //m is seconds, n is number of ovens
        std::vector<int> rate(n, 0);
        for (int i = 0; i<n; i++){
            cin >> rate[i];
        }
        sort(rate.begin(), rate.end(), greater<int>());
        if (m<=n){
            for (int i = 0; i < m; i++){
                cake_count[t1-t] += rate[i];
            }
        }
        else if (m > n){
            int net = 0;
            for (int i = 0; i < m%n; i++){
                net += rate[i];
            }
            for (int x: rate){
                net += x*(m/n);
            }
            cake_count[t1-t] = net;
        }
        t--;
    }
    for (int j : cake_count){
        cout << j << ' ';
    }
    return 0;
}