#include<iostream>
using namespace std;

/*A number is an Armstrong Number if the sum of its digits, 
each raised to the power of the number of digits, 
equals the original number*/

int main(){
    int num, sum = 0, digit, count = 0, pwr,original;
    cout << "Enter the number: ";
    cin >> num;
    original = num; //as num is going to change
    while(num != 0){ //we use while loop as we want to count each number 
        count++;
        num = num / 10;
    }
    num = original; //again restoring num for next checking
    
    while(num != 0){
        digit = num % 10;
        pwr = 1; //as we want to calculate power for each digit
        for(int i = 1; i <= count; i++){
        pwr = pwr * digit;
    }
        sum = sum + pwr;
        num = num / 10;
    }
    
    if(sum == original){
        cout << "It is a Armstrong number";
    }
    else{
      cout << "It is not a Armstrong number"; 
    }
}