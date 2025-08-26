#include <iostream>
using namespace std;

int numFact(int n){
    int f=1;
    for (int i=2; i<=n; i++){
        f*=i;
    }
    return f;
}

int main (){
    int n;
    cout <<"Enter the value of n :"<< endl;
    cin >> n;

    cout<<numFact(n);
}