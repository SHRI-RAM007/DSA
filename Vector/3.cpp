#include <iostream>
#include <vector>
using namespace std;

int main(){
    // intersection of two vectors

    vector <int> arr1 {1,2,3,4,5};
    int size1 = 5;
    vector <int> arr2 {5,6,3,8};
    int size2 = 4;

    vector <int> intersectionArr;
    for (int i=0; i<arr1.size(); i++){
        int element = arr1[i];
        for (int j=0; j<arr2.size(); j++){
            if (element == arr2[j]){
                intersectionArr.push_back(element);
                break; // to avoid duplicates in intersection
            }
        }
       
    }
     for (auto value : intersectionArr) {
            cout << value << " ";
        }
}