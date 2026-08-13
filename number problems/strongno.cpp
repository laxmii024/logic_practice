#include<iostream>
using namespace std;

 //Strong Numbers are the numbers whose sum of factorial of digits is equal to the original number
int main(){
    int original, num, sum = 0;
    cout << "Check Strong number: ";
    cin >> num;
    original = num; //number to be sliced hence stored in original
    while(num != 0){
        int digit = num % 10;
        int fact = 1;
        
        for(int i = 1; i <= digit; i++){
            fact = fact * i;
        }
        sum = sum + fact;
        num = num / 10; /*as we have to slice the og number, we need the 
        quotient hence we are performing div*/
    }
    if(sum == original){
        cout << original << " is a strong number";
    }
    else{
        cout << original << " not a strong number";
    }
}