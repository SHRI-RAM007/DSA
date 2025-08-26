#include <iostream>
#include<limits.h>
using namespace std;

int main(){

    int arr[]= {3,5,1,6,8,7,20};
    int size = 7;
    int mini = INT_MAX;

    for (int i=0;i<size; i++){
        if (arr[i]<mini){
            mini = arr[i];
        }
    }
    cout << "Minimum no. is :" << mini << endl;
    return 0;
}