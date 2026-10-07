#include<iostream>
using namespace std;

// Find the Smallest Element Greater Than a Given Number
// Given an array and a number x, find the smallest array element that is greater than x.

int main(){
    int size = 5;
    int arr[size];
    int num;
    bool found = false;
    int small;
    
    cout << "Enter number to be checked: ";
    cin >> num;
    
    cout << "Enter 5 numbers: ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    
    for(int j = 0; j < size; j++){
        if(arr[j] > num){
            if(found == false){
                small = arr[j];
                found = true;
            }
           else if(arr[j] < small){
              small = arr[j];
          }
        }
    }
    
    if(found){
        cout << "Smallest number in array but greater than given number is: " << small;
    }else{
        cout << "Number not found";
    }
    return 0;
}