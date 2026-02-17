#include<iostream>
using namespace std;
void fun(int &x){
    x=90;
    cout<<"value of x is= "<<x;
}
int main(){
    int x=10;
    fun(x);
    cout<<endl<<"value of x is= "<<x;
}