#include<iostream>
using namespace std;

/*A Disarium number is an integer where the 
sum of its digits raised to the power of their respective 1-based positions from 
left to right equals the number itself*/
int main(){
    int num, sum = 0, count = 0, original, power;
cout << "Enter the number: ";
cin >> num;
original = num; 

//loop for counting number of digits as we need for power 
while(num != 0)
{ 
     count++;
    num = num / 10;
} 

num = original; 
power = count; 
sum = 0;
while(num != 0){
    int digit = num % 10; // extracting the digit 
    int result = 1;
    for(int i = power; i >= 1; i--){
    result = result * digit; //power calclations
    }
    sum = sum + result;
    power--; // power should be decreasing according to the condition of the disarium number
    num = num / 10;
}
if (original == sum) {
    cout << "It is a Disarium number"; 
}
else {
    cout << "It is not a Disarium number";
}
return 0;
}