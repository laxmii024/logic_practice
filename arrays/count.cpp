#include<iostream>
using namespace std;
 
//Checks the occurances of the given element
int main(){
    int size = 5;
    int numbers[size];
    int num;
    int count = 0; //tracks the count of the given number
    cout << "Enter the number to be checked: ";
    cin >> num;
    
    cout << "Enter 5 numbers: ";
    for(int i = 0; i < size; i++){
        cin >> numbers[i];
        if(numbers[i] == num){
            count++;
        }
    }
    cout << "The occurence of given number is for: " << count;
    
    return 0;
}