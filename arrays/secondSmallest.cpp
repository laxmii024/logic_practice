#include<iostream>
using namespace std;

//finding the second smallest distinct number in an array
int main(){
    int size = 6;
    int arr[size];
    cout << "Enter elements in array: ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int first = arr[0];
    for(int i = 1; i < size; i++){
        if(arr[i] < first){
            first = arr[i];
        }
    }
    int second;
    bool found = false;
   
    for(int j = 0; j < size; j++){
       if(arr[j] > first){
       if(!found){
           second = arr[j];
           found = true;
       }
       else if(arr[j] < second){
           second =  arr[j];
       }
    }
    }
    if(found){
    cout << "Second smallest number is: " << second;
    }
    else{
       cout << "Second smallest number not found"; 
    }
    return 0;
}
