#include <iostream>
using namespace std;

void primeNum(int n){
   for (int i=2;i<n;i++){
    if(n%i==0){
        cout <<"Non Prime No.";
        return;

    }
}
       cout <<"Prime No.";
 }

int main (){
    int n;
    cout << "Enter the no of n :" << endl;
    cin >> n;

    primeNum(n);
}