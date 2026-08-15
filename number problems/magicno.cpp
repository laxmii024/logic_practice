#include<iostream>
using namespace std;

//A number is a Magic Number if you repeatedly add its digits until you get a single digit, and that final digit is 1.
int main(){
    int num, sum = 0, digit;
    cout << "Enter the number: ";
    cin >> num;
    while(num >= 10){ /*num >= 10 is a condition for checking 
    if the sum has more than two digits*/
        sum = 0; //as the new num needs to be added hence initialise sum
    while(num != 0){
        digit = num % 10;
        sum = sum + digit;
        num = num / 10;
    }
     num = sum;//the next num's sum to be checked is stored in the num
    }
    if(num == 1){
    cout << "It is a Magic number";
    }
    else{
        cout << "It is not a Magic number";
    }
}