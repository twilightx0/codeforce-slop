#include <bits/stdc++.h>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--){
        short n;
        cin >> n;
        if (n == 2){
            cout << "2 1 1 2 1 2 2 1" << '\n';
        }
        else if (n == 3){
            cout << "1 1 2 1 2 3 1 3 2 2 3 3" << '\n';
        }
        else{
            for (int i = 0; i < n; i++) cout << i + 1 << " ";
            for (int i = 0; i < n; i++) cout << i + 1 << " ";
            for (int i = 0; i < n-1; i++) cout << i + 2 << " ";
            cout << 1 << " " << n << " ";
            for (int i = 0; i < n-1; i++) cout << i + 1 << " ";   
            cout << '\n';  
        }   
    }
    return 0;
}

//under work