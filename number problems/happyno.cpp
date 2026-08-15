#include<iostream>
using namespace std;

//A number is a Happy Number if repeatedly replacing the number with the sum of the squares of its digits eventually results in 1.
int main(){
    int num, sum = 0, digit, sq;
    cout << "Enter the digit: ";
    cin >> num;
    while(num != 1){ //num != keeps transforming the number until it becomes 1
        sum = 0;
        while(num != 0){ //num != 0 check if all numbers are processed or not
        digit = num % 10;
        sq = digit*digit;
        sum = sum + sq;
        num = num  / 10;
        }
            num = sum;
    }
    if(sum == 1){
        cout << "It is a Happy Number";
    }
    else{
        cout << "It is not a Happy Number";
    }
}