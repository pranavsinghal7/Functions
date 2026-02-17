//An array is always passed by reference as name of array has starting address of that array
#include<iostream>
using namespace std;
void fun(int arr[]){
    arr[1]=10;
}
int main(){
    int arr[5]={20,30,40,50,60};
    fun(arr);
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}