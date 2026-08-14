#include<iostream>
using namespace std;

//A number is a Perfect Number if the sum of its proper positive divisors equals the number itself.
int main(){
    int num, sum = 0, digit;
    cout << "Enter the number: ";
    cin >> num;
    //the for loop is use to find the divisors except the number itself
    for(int i = 1; i < num; i++){
        num % i; //if remainder is 0 then its a divisor
        if(num % i == 0){
            sum = sum + i; //checks the sum of each divisor
    }
    }
    if(sum == num){
        cout << "It is a Perfect number";
    }
    else{
        cout << "It is not a Perfect number";
    }
}