#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    //creating anad open a text file
    ofstream Myfile("examplefile.txt");

    //Closing the file
    Myfile.close();
    return 0;
}