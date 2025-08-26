#include<iostream>
#include<limits.h>
using namespace std;

int main (){
    int arr[3][3];
    int rows =3;
    int cols =3;

    cout << "Enter the elements of the array" << endl;
    for (int i=0;i<3;i++){
        for (int j=0;j<3; j++){
            cin >> arr[i][j];
        }
    }
    int maxi = INT_MIN;
    int mini = INT_MAX;
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            maxi = max(maxi, arr[i][j]);
            mini = min(mini, arr[i][j]);
        }
    }
    cout << "Maximum No. is : " << maxi << endl;
    cout << "Minimum No. is : " << mini << endl;
    return 0;

}