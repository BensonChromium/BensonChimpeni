#include <iostream>
#include <fstream>
using namespace std;

string Reverse(const string &text) {
    return string(text.rbegin(), text.rend());
}


int main(){ 
    string Line;
    ifstream textfile;
    textfile.open("filedata.txt");

if(textfile.is_open()){
    while(getline(textfile,Line)){
        cout << Line << endl;
    }
    textfile.close();
}
else {
    cout << "Unable to open FileData";
}

int count = 0;
for (char character : Line){
char smallletter = tolower(character);
if (smallletter == 'a' || smallletter == 'e' || smallletter == 'i' || smallletter == 'o' || smallletter == 'u' ){
    count++;
}
}
cout << "The number of vowels is: " << count << endl;

int Numberofwords = 0;
bool word = false;

for (char ch : Line) {
    if (isspace(ch)){
        word = false;
    }
    else{
        if(!word){
            Numberofwords++;
            word = true;
        }
    }
}
cout << "The number of words is: " << Numberofwords << endl;

cout << Reverse(Line);
    return 0;
}

