#include <iostream>
#include <string>
#include <vector>

using namespace std;
int main(){
    int t, t2;
    cin >> t;
    std::vector<int> cakes_picked(t, 0);
    t2 = t;
    while (t>0){
        int n, m;
        cin >> n >> m;
        std::vector<int> speed(n);
        std::vector<int> storage(n, 0);
        
        for (int i = 0; i<n;i++){
            cin >> speed[i];
        }

        while (m>0){
            int max = 0;
            int place;
            for (int i = 0; i < n; i++){
                storage[i] += speed[i];
            }
            for (int i = 0; i < n; i++){
                if (storage[i] > max){
                    max = storage[i];
                    place = i;
                }
                else if (storage[i] == max){
                    if (speed[place] > speed[i]){
                        place = i;
                    }
                }
            }
            cakes_picked[t2-t] += storage[place];
            storage[place] = 0;
            m--;
        }
        t--;
    }
    for (int j: cakes_picked){
        cout << j << '\n';
    }
    return 0;
}