#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--){
        int power;
        long long choco;
        cin >> power >> choco;
        long long total = 1LL << (power+1);
        long long van = total - choco;
        string moves = "";
        int c = 0;
        while (choco != van){
//a is lesser (a switches to a/2)
            if (choco > van){
                van = 2*van;
                choco = choco - van/2;
                moves += "2";
            }
            else if (choco < van){
                choco = 2*choco;
                van = (van-(choco/2));
                moves += "1";
            }
            c++;
        }//fuck me fuck me fuck me
        cout << c << '\n';
        for (int i = c-1; i >=0; i--){
            cout << moves[i] << " ";
        }
        cout << '\n';
    }
    return 0;
}