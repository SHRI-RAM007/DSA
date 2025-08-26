#include <iostream>
using namespace std;

int areaOfCircle(int a) {
        return 3.14 * a * a; 
    };

int main (){
    int n,r;
    cout <<"Enter the value of r :" << endl;
    cin >> r;
    cout<<areaOfCircle(r);
}