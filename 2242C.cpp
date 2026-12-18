#include <bits/stdc++.h>

using namespace std;
int main(){
    int t;
    cin >> t;
    while (t--){
        int n, req;
        cin >> n >> req;
        multiset<int> streams;
        int c = 0, prev = 1, uniq = 1, x;
        bool first = false;
        for (int i = 0; i < n; i++){
            cin >> x;
            if (!first){
                prev = x;
                first = true;
            }
            if (x == prev){
                c++;
            }
            else {
                streams.insert(c);
                uniq++;
                c = 1;
                prev = x;
            }
            if (i == n-1){
                streams.insert(c);
            }
        }

        int count = 0;
        while (uniq>0){
            int len = accumulate(streams.begin(), streams.end(), 0);
            int min = *streams.begin();
            if (len < req){
                int diff = req - len;
                int addn = diff/double(uniq);
                if (!(diff % uniq)){
                    count++;
                    multiset<int> temp;
                    for (int x: streams){
                        temp.insert(x+addn);
                    }
                    streams.swap(temp);
                }
            }
            else if (len == req){
                count++;
            }
            else{
                int diff = len - req;
                int subs = diff/double(uniq);
                if (!(diff%uniq) && subs <= min){
                    count++;
                    multiset<int> temp;
                    for (int x: streams){
                        temp.insert(x-subs);
                    }
                    streams.swap(temp);
                    uniq -= streams.count(0);
                    streams.erase(0);
                }
            }
            min = *streams.begin();
            multiset<int> temp;
            for (int x: streams){
                temp.insert(x-min);
            }
            streams.swap(temp);
            uniq -= streams.count(0);
            streams.erase(0);
        }
        cout << count << '\n';
    }
    return 0;
}