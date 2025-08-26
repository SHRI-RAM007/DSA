#include <iostream>
#include <cstring> // for memset
using namespace std;

int main() {
char arr[10];
memset(arr, 1, sizeof(arr)); // Har byte me 1

for (int i = 0; i < 10; i++) {
    cout << (int)arr[i] << " "; // typecast for numeric output
}
    return 0;
}
