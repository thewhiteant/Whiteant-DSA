#include<iostream>
using namespace std;

int main(){

    int a = 10;
    int &r = a;
    r+=5;
    cout<<a<<" "<<r;


    return 0;
}