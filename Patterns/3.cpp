#include <iostream>
using namespace std;

// half pyramid

int main(){
    // int n;
    // cout << "Enter the no. of n : ";
    // cin >> n;
    // for (int i =0; i<n; i++){
    //     for (int j = 0; j<i+1;j++){
    //         cout<< "* "; 
    //     }
    //     cout << endl;
    // }


//inverted half pyramid

    int n;
    cout << "Enter the no. of n : ";
    cin >> n;
    for (int i =0; i<n; i++){
        for (int j = 0; j<n-i;j++){
            cout<< "* "; 
        }
        cout << endl;
    }

}