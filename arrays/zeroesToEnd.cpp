#include<iostream>
using namespace std;
 
//Moving all the zeroes to the end in an array
int main(){
    int size = 6;
    int arr[size];
    cout << "Enter elements in array: ";
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }
    int position = 0; 
    //the below loop first checks each element, the non-zero element is strored in starting of array
    for(int j = 0; j < size; j++){
        if(arr[j] != 0){
           arr[position] = arr[j];
           position++;
        }
    }
    //the remaining position the zeroes are added
    for(int k = position; k < size; k++){
           arr[k] = 0;
       }
    //printing final array
    cout << "Final Array: ";
    for(int l = 0; l < size; l++){
        cout << arr[l] << " ";
    }
    
}