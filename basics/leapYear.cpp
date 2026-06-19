#include <iostream>
using namespace std;

// A year is leap year if:
// divisible by 400
// OR
// divisible by 4 but not by 100

int main() {
    int year;
    year=2004;

    if((year %400 ==0) || (year%4==0 && year%100 !=0)){
        cout<<"Leap Year";
    }else{
        cout<<"Not Leap";

    }
   
}