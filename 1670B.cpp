#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--){
        int n, k;
        string stream;
        cin >> n >> stream >> k;
        unordered_set<char> keys;
        char x;
        for (int i = 0; i < k; i++){
            cin >> x;
            keys.insert(x);
        }
        multiset<int> broken_streams;
        int l = 0;
        bool switch_ = false;    //false = normal and true = key
        bool presence = false;
        int first_stream_length = 0;
        for (int i = 0; i< n; i++){
            if (keys.contains(stream[i]) && !switch_){
                switch_ = true;
                broken_streams.insert(l);
                broken_streams.insert(-1);
                l = 0;
                if (!first_stream_length && i){
                    first_stream_length = i;
                }
            }
            else if(!keys.contains(stream[i]) && switch_){
                switch_ = false;
                l += 1;
                presence = true;
            }
            else if(!keys.contains(stream[i]) && !switch_){
                l += 1;
                presence = true;
            }
        }
        int mx = *broken_streams.rbegin();
        if (!presence){
            cout << 1 << '\n';          //only keys present
            continue;
        }
        if (mx == first_stream_length){
            cout << mx << '\n';
            continue;       //if first stream is of max length then all goblins get eaten before it yes
        }
        if (broken_streams.count(-1) > 1){
            cout << mx + 1 << '\n';
        }
        else if (broken_streams.count(-1) == 1){
            cout << mx << '\n';
        }
        else{
            cout << 0 << '\n';      //case of no key present
        }
    }
    return 0;
}