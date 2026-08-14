#include<iostream>
using namespace std;

//A number is a Duck Number if it contains at least one 0 in its digits, but the 0 should not be the leading digit.
int main(){
    int num, digit,foundZero = false;
    cout << "Enter the number: ";
    cin >> num;
    while(num != 0){
        digit = num % 10; // extracts each digit
        if(digit == 0) foundZero = true; //checks if extracted digit is zero or not
        num = num / 10; 
    }
    if(foundZero){
        cout << "It is a Duck number";
    }
    else{
         cout << "It is not a Duck number"; 
    }
    
}