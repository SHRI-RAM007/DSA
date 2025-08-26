#include <iostream>
using namespace std;

void  allPrimeNo(int n){
    for (int i=2;i<n;i++){
   if(n%i==0){
    
    return;
   }
    }
    cout <<n <<endl;
}

int main(){
    int n;
    cout << " enter the value of n :"<< endl;
    cin >> n;
for(int i=2;i<=n;i++){
allPrimeNo(i);
}
    
}