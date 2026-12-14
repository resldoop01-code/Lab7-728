#include<iostream>
using namespace std;

int main(){
    int even = 0;
    int odd = 0;
    int i = 1;
    int number;
    

    while(i != 0){
     cout << "Enter an integer: ";
     cin >> number;
     
     if(number == 0){
         i = 0;
     }
     if(number%2 == 0 && number != 0){
         even = even + 1;
     }
     if(number%2 == 1){
         odd = odd + 1;
     }
    }
     
    cout << "#Even numbers = " << even << endl;
    cout << "#Odd numbers = " << odd << endl; 
    
    return 0;
}
