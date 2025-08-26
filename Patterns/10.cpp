#include <iostream>
using namespace std;

int main (){
    int n ;
    cout << "enter the value of n :" << endl;
    cin >>n;
    for (int i=1;i<=n;i++){
        //ascending numbers
      for(int j=1;j<=i;j++){
        cout << j;
      }
       // descending numbers 
      for(int j=i-1;j>=1;j--){
        cout << j;
      }
      cout << endl;
    }
}