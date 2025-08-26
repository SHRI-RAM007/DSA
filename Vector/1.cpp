#include <iostream>
#include <vector>
using namespace std;

int main(){

    vector<int > arr;
    int ans = (sizeof(arr)/sizeof(int));
    cout << "Size of vector: " << ans << endl;

    //insert elements

    arr.push_back(10);
    arr.push_back(20);
    arr.push_back(30);

    //Print elements
    cout << "Elements in vector: ";
    for(int i = 0; i < arr.size(); i++){    
        cout << arr[i] << " ";
    }   
    cout << endl;

    arr.pop_back(); // remove last element
    cout << "After popping last element, size of vector: " << arr.size() << endl;

    cout << "Elements in vector after pop: ";
    for(int i = 0; i < arr.size(); i++){    
        cout << arr[i] << " ";
    }   
}