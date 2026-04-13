#include <iostream>
using namespace std;

int main(){
    int number;
    cout << "Enter a number: " << endl;
    cin >> number;

    while (number < 5 || number > 10){
        cout << "Sorry you entered an invalid number, please try again";
        cin >> number; // the user should enter another number
    }

    cout << "Your input " << number << " has been accepted";
  
}