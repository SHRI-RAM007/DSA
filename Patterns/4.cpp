
 
#include <iostream>
using namespace std;

int main(){

//Numeric half pyramid

//  int n;
//     cout << "Enter the no. of n : ";
//     cin >> n;
//     for (int i=0 ; i<n ; i++){
//         for(int j=0 ; j<i+1 ; j++){
//             cout <<j+1;
//         }
//         cout << endl;
//     }

//inverted Numeric half pyramid

 int n;
    cout << "Enter the no. of n : ";
    cin >> n;
    for (int i=0 ; i<n ; i++){
        for(int j=0 ; j<n-i ; j++){
            cout <<j+1;
        }
        cout << endl;
    }
}