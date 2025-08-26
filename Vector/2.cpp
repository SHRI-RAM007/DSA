#include <iostream>
#include <vector>
using namespace std;

int main(){
    // union of two vectors

    vector <int> arr1 {1,2,3,4,5};
    int size1 = 5;
    vector <int> arr2 {5,6,7,8};
    int size2 = 4;

    vector <int> unionArr;
    for (int i=0; i<size1; i++){
        unionArr.push_back(arr1[i]);
    }
    for (int i=0; i<size2; i++){
        unionArr.push_back(arr2[i]);
    }

    cout << "Union of two vectors: ";
    for (int i=0; i<unionArr.size(); i++){
        cout << unionArr[i] << " ";
    }
    cout << endl;

}