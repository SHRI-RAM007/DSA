 #include <iostream>
using namespace std;

int num_fact(int n){
    int fact =1;
    for (int i=1; i<=n; i++){
        fact = fact *i;
    }
    return fact;
}
int main(){
    int n;
    cin>> n;

    int fact =num_fact(n);
    cout << "Factorial is :" << fact ;
}