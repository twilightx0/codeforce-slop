#include <bits/stdc++.h>

using namespace std;
struct result
{
    int ind;
    int min;
};

result m_index(vector<int> arr)
{
    int N = arr.size();
    int m = arr[0];
    int m_ind = 0;
    for (int i = 0; i <N; i++){
        if (m > arr[i]){
            m = arr[i];
            m_ind = i;
        }
    }
    return {m_ind, m};
}

int main()
{
    int t;
    cin >> t;
    while (t--){
        int n;
        int final_sum = 0;
        cin >> n;
        vector<int> towers(n);
        for (int i = 0; i < n; i++){
            cin >> towers[i];
        }
        vector<int> rem_list = towers;
        do{
            auto [ind, m] = m_index(rem_list);
            final_sum += (n-ind)*m;
            rem_list = vector<int> (towers.begin(), towers.begin() + ind);
            n = ind;
        }   while (size(rem_list) != 0);
        cout << final_sum << '\n';
    }
    return 0;
}