#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter height :";
    cin>> n;
    int height = min(n-2, n-);
    int width = n;
    int mid = height/2;

    for (int i = 0; i<height; i++){
        for (int j=0; j<width; j++){
            if(j==0 || j==width-1 || i==mid){
                cout << "*";
            }
            else{
                cout << " ";
            }
            
        }
         cout << endl;  
    }


}