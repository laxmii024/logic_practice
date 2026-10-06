#include<iostream>
using namespace std;

int main(){
    int size = 5;
    int numbers[size]; //array declared
    int maxNum = numbers[0]; //this variable used to compare with each element, contains the first element
    cout << "Enter 5 numbers: ";
    for(int i = 0; i < size; i++){
        cin >> numbers[i]; //array takes input
    }
    for(int j = 1; j < size; j++){
        if(numbers[j] > maxNum){
            maxNum = numbers[j]; //array checks all the elements with the first element, and updates, if larger value found than the first element 
        }
    }
    cout << "The largest number is: " << maxNum;
    
    return 0;
}