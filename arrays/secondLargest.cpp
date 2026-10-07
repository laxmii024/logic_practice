#include<iostream>
using namespace std;

int main(){
    int size = 5;
    int arr[size];
    cout << "Enter the array: ";
    
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    } 
    
    int first = arr[0];
    for(int k = 0; k < size; k++){
    if(arr[k] > first){
            first = arr[k];
        }
    }
    int second = arr[0];
    for(int j = 0; j < size; j++){
        if(arr[j] > second && arr[j] < first){
            second = arr[j];
        }
    }
    cout << "Second largest number is: " << second;
    return 0;
}