#include<iostream>
using namespace std;
//A Harshad Number (also called a Niven Number) is a number that is divisible by the sum of its digits.
int main(){
    int num, digit, original, sum = 0,check;
    cout << "Enter the number: ";
    cin >> num;
    original = num;
    while(num != 0){
     digit = num % 10; // as we want each digit of the number
        sum = sum + digit; // sum of digits
        num = num /10; //
    }
    check = original % sum; //acc to the condition we check the remainder of the original number divided by the sum
    if(check == 0){
        cout << "It is a Harshad/Niven number ";
    }
    else{
        cout << "It is not a Harshad/Niven number ";
    }
}