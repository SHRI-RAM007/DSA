#include <iostream>
using namespace std;

int main(){
    //square pths
int rowCount , colCount;
cout <<"Enter the no of rowCount :";
cin>> rowCount;
cout << "Enter the no of colCount :";
cin>> colCount;

    for (int row=0; row<rowCount; row++){
    if ( row==0 || row==rowCount-1){
        for( int col=0;col<colCount ;col++){
         cout << "* ";
        }
    }
       else{
            cout<< "* ";
            for(int i=0;i<colCount-2;i++){
                cout << "  ";
            }
            cout << "* ";
        }
        cout << endl;

    }


}