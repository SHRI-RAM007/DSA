#include<iostream>
#include<vector>
using namespace std;

int main(){
    int rows =3;
    int cols =5;
    vector<vector<int>> arr(rows, vector<int>(cols,101));
    for (int i=0;i<rows;i++){
        for (int j=0;j<cols;j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;

}