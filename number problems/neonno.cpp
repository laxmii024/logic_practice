#include<iostream>
using namespace std;

int main(){
    int num, sq, original, digit, sum = 0;
    cout << "Enter the number: ";
    cin >> num;
    sq = num * num;
    original = sq;
    
    while(sq != 0){
        digit = sq % 10; //each digit of the square needs to be extracted
        sq = sq / 10; //as next part of the number to be checked, hence getting the quotient
        sum = sum + digit; //sum of each extracted digits is to be done 
    }
 
    if(sum == num){
        cout << "It is a Neon Number.";
    }
    else{
        cout << "It is not a Neon Number.";
    }
    return 0;
}