#include<iostream>
using namespace std;

//linear search in 2D array
bool findKey(int arr[][3], int rows ,int cols, int key){
    for (int i=0;i<rows; i++){
        for (int j=0; j<cols; j++){
            if(arr[i][j] == key){
                return true;
            }
        }
    }
    return false;
}

void printRowWiseSum(int arr[][3], int rows,int cols){
    for (int i=0;i<rows; i++){
        int sum =0;
        for (int j=0; j<cols; j++){
            sum = sum + arr[i][j];
        }
        cout << "printing of sum is : " << sum << endl;
    }
}


int main(){
    int arr[3][3];
    int rows =3;
    int cols =3;
//   int arr[3][3] = { {1,2,3}, {4,5,6}, {7,8,9} };
    cout << "Enter the elements of the array" << endl;
    for (int i=0;i<3;i++){
        for (int j=0;j<3; j++){
            cin >> arr[i][j];
        }
    }

    cout << "Printing the array" << endl;
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    // printRowWiseSum(arr,rows,cols);
  
    int key =5;
   cout << findKey(arr,3,3,key);

    return 0;
    
}