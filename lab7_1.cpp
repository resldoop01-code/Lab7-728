#include<iostream>
#include<string>

using namespace std;

int main(){
    
    int i = 0;
    int count = 0;
    int count1;
    string password;
    
    cout << "Create a password: ";
    cin >> password;
    
    while(i < 9){
        if(password[i] == '7'){
            count = count + 1;
        }else{
            count = 0;
        }
        if(count == 3){
          count1 = 3;
        }if(count == 4){
            count1 = 0;
        }
        i++;
    }
    
    if(count1 == 3){
       cout << "Good password."; 
    }else{
        cout << "Bad password.";
    }

  return 0;
}
