#include <iostream>
#include <fstream>
using namespace std;

int main(){
    char data[100];

    //open a text file in write mode
    ofstream outfile; //creates an object called outfile
    outfile.open("afile.txt"); //associates the object outfile to a file named afile.txt
    /*if a file does not exist, it is created, if it does exist, it overwrites the existing file*/

    cout << "Writing to a File" << endl;
    cout << "Enter your name: " << endl;
    cin.getline(data,100); //gets the arguments from the user

    //write inputed data into the file.
    outfile << data << endl;

    cout << "Enter your age: " << endl;
    cin >> data;
    cin.ignore();

    //write the inputted data into the text file
    outfile << data << endl;
    outfile.close();

    //open the text file in a read mode
    ifstream infile; //creates a file or object
    infile.open("afile.txt"); //open a file afile.txt and associate in with the object infile

    cout << "Reading from a file" << endl;
    infile >> data;

    cout << data << endl; //print the data to the screen

    infile >> data;

    cout << data << endl; //print the data to the screen

    infile.close();// close the opened file

    return 0;
}