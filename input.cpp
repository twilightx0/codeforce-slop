#include <iostream>
#include <string> 

using namespace std;
int main(){
    int age;
    string name;

    cin >> age;
    getline(cin, name);

    cout << "Hi, you are " << name << " and you are "<< age << " years old.";

    return 0;