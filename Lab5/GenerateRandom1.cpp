#include <iostream>
#include <cmath>
using namespace std;

int main (){
    srand(time(0)); //to seed the random numbers
    int daysUntilExpiration = rand() % 12;

    switch (daysUntilExpiration){
        case 1:
        cout << "Your subscription expires within a day \nRenew and save 20%";
        break;
        case 2:
        cout << "Your subscription will expire in 2 days \nRenew and save 10%";
        break;
        case 3:
        cout << "Your subscription will expire in 3 days \nRenew and save 10%";
        break;
        case 4:
        cout << "Your subscription will expire in 4 days \nRenew and save 10%";
        break;
        case 5:
        cout << "Your subscription will expire in 5 days \nRenew and save 10%";
        break;
        case 6:
        cout << "Your subscription will expire soon. Renew now!";
        break;
        case 7:
        cout << "Your subscription will expire soon. Renew now!";
        break;
        case 8:
        cout << "Your subscription will expire soon. Renew now!";
        break;
        case 9:
        cout << "Your subscription will expire soon. Renew now!";
        break;
        case 10:
        cout << "Your subscription will expire soon. Renew now!";
        break;
        case 11:
        cout << "You have an active subscription!";
        break;
    }
    return 0;
}