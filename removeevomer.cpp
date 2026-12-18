#include <iostream>
#include <string>

using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t){
        int n;
        string str;
        cin >> n >> str;
        
        int c = 0;
        for (int i = 0; i< n-1; i++ ){
            if (str[i] != str[i+1]){
                c++;
            }
        }
        cout << (c == 1? 2:1) << '\n';
        t--;
    }

    return 0;
}