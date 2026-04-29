#include<iostream>
using namespace std;



void alphabetTriangle(int n){

    for(int row = 1; row<=n; row++){

        char ch = 'A';
        for(int col = 1; col<=row; col++){

           cout << ch << " ";
           ch++;
        }
        cout << endl;
    }
}





int main(){

    alphabetTriangle(5);





    return 0;




}