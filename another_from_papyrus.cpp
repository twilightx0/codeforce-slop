#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int t, t2;
    cin >> t;
    t2 = t;
    vector<int> outputs(t, 0);

    while (t){
        int length, cost, cost2;
        cin >> length >> cost;
        cost2 = 0;

        bool flag = false;
        bool flag2 = false;

        vector<int> Varr(length);
        vector<int> Farr(length);

        for (int i = 0; i < length; i++){
            cin >> Varr[i];
        }

        for (int i = 0; i < length; i++){
            cin >> Farr[i];
        }

        for (int i = 0; i < length; i++){
            if (Varr[i] < Farr[i]){
                flag2 = true;
                break;
            }
            else{
                cost2 += Varr[i] - Farr[i];
            }
        }

        sort(Varr.begin(), Varr.end());
        sort(Farr.begin(), Farr.end());

        for (int i = 0; i < length; i++){
            if (Varr[i] < Farr[i]){
                outputs[t2 - t] = -1;
                flag = true;
                break;
            }
            else{
                cost += Varr[i] - Farr[i];
            }
        }

        if (!flag){
            if (flag2){
                outputs[t2 - t] = cost;
            }
            else{
                outputs[t2 - t] = min(cost2, cost);
            }
        }

        t--;
    }

    for (int x : outputs){
        cout << x << '\n';
    }

    return 0;
}