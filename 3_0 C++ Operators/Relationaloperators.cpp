#include <iostream>
using namespace std;

int main(){
    int a = 21;
    int b = 10;
    int c;

    if (a == b){
    cout << "Line 1 value of c is : " << c << endl;
    }
    else {
        cout << "Line 1 - a is not equal to b" << endl;
    }

    c = (a < b);
    cout << "Line 2 value of c is : " << c << endl;

    c = (a > b);
    cout << "Line 3 value of c is : " << c << endl;

    // Lets change the value of a and b
    a = 5;
    b = 20;

    if (a <= b){
        cout << "Line 4 - a is either less than or equal to b" << endl;
    }

     if (b>= a){
        cout << "Line 5 - a is either greater than or equal to a" << endl;
       return 0;
}
}