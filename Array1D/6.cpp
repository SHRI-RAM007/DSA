#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100]; // assuming max 100 elements

    cout << "Enter " << n << " elements (0s and 1s only):" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Array elements: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int numZero = 0;
    int numOne = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            numZero++;
        }
        if (arr[i] == 1) {
            numOne++;
        }
    }

    cout << "Number of 0s: " << numZero << endl;
    cout << "Number of 1s: " << numOne << endl;

    return 0;
}
