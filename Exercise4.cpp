#include <iostream>
#include <cctype>
using namespace std;

int main(){
    cout<<"Enter an integer value between 5 and 10"<<endl;
    short digit = cin.get() - '0'; 
    
    while (!(digit >= 5 && digit <=10)){
        if (isdigit(digit + '0')){
            cout<<"You entered "<<digit<<". Please enter a number between 5 and 10."<<endl;
        }        else {
            cout<<"Sorry, you entered an invalid number, please try again"<<endl;
        }  
        cin.ignore(1000, '\n'); 
        digit = cin.get() - '0';

    }
    cout<<"Your input value("<<digit<<") has been accepted."<<endl;
    return 0;
}