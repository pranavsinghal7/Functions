#include<iostream>
using namespace std;
void fun(){ //function with no parameter
   cout<<"my name is pranav";
}
void fun1(int a){ //function with one parameter
    cout<<a*2;
}
void fun2(int a, int b=0){ //function with default parameter
    cout<<a+b;
}
int main(){
    fun();
    cout<<endl;
    int b=2;
    fun1(b);
    cout<<endl;
    fun2(2,8);
}