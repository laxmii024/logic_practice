#include<iostream>
using namespace std;

/*Two numbers are Amicable Numbers if:
Sum of proper divisors of the first = second
Sum of proper divisors of the second = first*/

int main(){
    int num1, num2, sum1 = 0, sum2 = 0, digit1, digit2;
    cout << "Enter 1st number: ";
    cin >> num1;
    cout << "Enter 2nd number: ";
    cin >> num2;
    
    //calculating perfect divisors of num1
    for(int i = 1; i < num1; i++){
        if(num1 % i == 0){
        sum1 = sum1 + i;
        }
    }
    
    //calculating perfect divisors of num2
    for(int j = 1; j < num2; j++){
        if(num2 % j == 0){
        sum2 = sum2 + j;
        }
    }
   
    if(sum1 == num2 && sum2 == num1){
        cout << "It is an Amicable number";
    }
    else{
         cout << "It is not an Amicable number";
    }
    return 0;
}