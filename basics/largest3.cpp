#include <iostream>
using namespace std;

int main() {
    int a, b,c;
    a=12,b=5,c=43;

    if(a>=b && a>=c){
        cout<<"largest is a";
    }else if(b>=a && b>=c){
        cout<<"largest is b";
    }else{
        cout<<"c";

    }
}