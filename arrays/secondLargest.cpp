#include<iostream>
using namespace std;

int main(){
    int size = 5;
    int arr[size];
    int first = arr[0];
    
    cout << "Enter the array: ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
        if(arr[i] > first){
            first = arr[i];
        }
    }
    int second = arr[0];
    for(int j = 1; j < size; j++){
        if(arr[j] > second && arr[j] < first){
            second = arr[j];
        }
    }
    cout << "Second largest number is: " << second;
    return 0;
}