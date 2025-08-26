#include <iostream>
using namespace std;


    int checkNum (int n) {
        if(n%2==0){
            cout << "Even No" << endl;
        }
        else{
            cout <<"Odd No." << endl;
        }
    }

int main (){
    int n;
    cout << "enter the value of n :" << endl;
    cin >> n;

   checkNum(n);
}