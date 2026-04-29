#include<iostream>
using namespace std;




int main(){

    // int arr[10];
    // cout << "Enter the Value of n " << endl;
    // int n;
    // cin >> n;

    // for(int i=0; i<n; i++){
    //     cout << "Taking Input for Index :" << i << endl;
    //     cin >> arr[i] ;
    // }

    // cout << "Printing the Array " << endl;
    // for(int i = 0; i<10; i++){
    //     cout << arr[i] << " ";
    //     cout << endl;
    // }

    char arr[10];
    cout << "Enter the Value of n : " << endl;
    int n;
    cin >> n;

    for(int i = 0; i<n; i++){
        cout << "Taking Input for Index : " << i << endl;
        cin >> arr[i]; 
    }

    cout << " Printing the Array " << endl;
    for(int i = 0; i<n; i++){
        cout << arr[i] << endl;

    }
    
   

    return 0;
}