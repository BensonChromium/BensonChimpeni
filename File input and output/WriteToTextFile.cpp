//Writing to a text file
#include <iostream>
#include <fstream>
using namespace std;

int main(){

    ofstream myfile("example.txt");

    if(myfile.is_open()){
        myfile << "This a first line \n";
        myfile << "This is my second line. \n";
        myfile.close();
    }
    else{
        cout << "Unable to open the file";
    }
    return 0;
}