#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main (){
    vector <int>arr1 {1, 2, 3, 4, 5};
    int size1 = 5;
    vector <int> arr2 {5, 6, 3, 8};
    int size2 = 4;

    set<int> s;
    for (int i = 0; i < size1; i++) {
        s.insert(arr1[i]);
    }
    for (int i = 0; i < size2; i++) {
        s.insert(arr2[i]);
    }

    cout << "Union of two vectors: ";
    for (auto value : s) {
        cout << value << " ";
    }
    cout << endl;
}