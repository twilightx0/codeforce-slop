#include <iostream>

using namespace std;

int main(){
    int arr[] = {1, 3, 5, 7, 9};
    cout << (char*)&(arr[2]) - (char*)&(arr[0]);

    return 0;
}