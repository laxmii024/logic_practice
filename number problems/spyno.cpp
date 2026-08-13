#include<iostream>
using namespace std;

int main(){
    int num, sq, original, digit, sum = 0, product = 1, count = 0;
    cout << "Enter the number: ";
    cin >> num;
    original = num;
    while(num != 0){
        digit = num % 10;
        sum = sum + digit;
        product = product * digit;
        num = num / 10;
    }
    
    if(sum == product){
    cout << "It is a Spy number"; 
    } 
    else{
         cout << "It is not a Spy number"; 
    }
}