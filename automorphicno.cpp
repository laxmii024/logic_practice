#include<iostream>
using namespace std;

//An automorphic number is a number whose square ends in the same digits as the number itself.
int main(){
    int original, num, sq;
    cout << "Check Automorphic number: ";
    cin >> num;
    original = num; //number to be sliced hence stored in original
    sq = num * num;
    
    int count = 0; //count is required for having divisor according to length of the number
    while(num != 0){
        num = num / 10;
        count++;
    }
    
    //loop for the divisor 
    int divisor = 1;
    for(int i = 1; i <= count; i++){
        divisor = divisor * 10;
    }
    
    //slices the number and checks the end digit
   int digit = sq % divisor;
    if(digit == original){
        cout << "Automorphic number";
    }
    else{
        cout << "Not an Automorphic no";
    }
    
}