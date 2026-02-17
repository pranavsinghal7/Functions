#include<iostream>
using namespace std;

void fun(int x){
        x=50;
        cout<<"Value of x is= "<<x;
    }
int main(){
    int x=30;
    fun(x);
    cout<<endl<<"value of x in this case is= "<<x;
}

