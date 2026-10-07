#include<iostream>
using namespace std;

int main(){
    int size = 5;
    int arr[size];
    cout << "Enter the array: ";
    
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    } 
    bool sorted = true;
    int curr = arr[0], next = arr[1];
    
    for(int j = 1; j < size; j++){
    if(arr[j] < arr[j-1]){
        sorted = false;
        break;
    }
    }
    
     if(sorted){
            cout << "Array is sorted";
        }
        else{
            cout << "Array is not sorted";
        }
    return 0;
}