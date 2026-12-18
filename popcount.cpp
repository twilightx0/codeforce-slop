#include <iostream>
#include <cmath>

int main(){
    using namespace std;
    int n, k, t;
    int store = 0;
    int level = 0;
    int M_pop = 0;
    cin >> n;
    cin >> k;
    if (k >= n){
        cout << n;
    }
    else{
        while (n > 0){
            if (n<k){
                M_pop += n;
            }
            else if (n >= k){
                M_pop += k;
            }
            store += (n-k)%2;
            n = (n-k)/2;
            level++;
       //     cout << n;
        }
    }
    cout << store;
    if (store> std::pow(2, level)){
        while (store >0){
            if (store<k){
                M_pop += store;
            }
            else if (store >= k){
                M_pop += k;
            }
            store = (store-k)/2;
        }
    }
    cout << '\n' << M_pop;
    return 0;
}