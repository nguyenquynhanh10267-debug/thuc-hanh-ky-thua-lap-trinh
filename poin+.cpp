#include<iostream>
using namespace std;
int main(){
    int a = 15, b=10;
    int *p = &a, *q = &b;
    cout << &a << " " << &b <<" "<< &p<<" "<<&q;
}