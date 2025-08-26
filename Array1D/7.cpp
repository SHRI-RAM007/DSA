#include <iostream>
#include <limits.h>
using namespace std;

int main(){
    int arr[] = {1,5,4,90,6,20,8};
    int size = 7;
    int maxi = INT_MIN;

    for (int i=0; i<size; i++){
        if(arr[i]>maxi){
            maxi = arr[i];
        }
    }
    cout << "Maximum no is :" << maxi << endl;
    return 0;
}