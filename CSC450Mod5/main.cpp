#include <iostream>
#include <fstream>
#include <algorithm>

using namespace std;

string reversestring(string st) {
    string revst(st);
    reverse(revst.begin(),revst.end());
    return revst;
}

int main() {

    // Getting the file that the text will be written to
    ofstream textfile;
    textfile.open("CSC450_CT5_mod5.txt", ios::app);

    // Obtaining the desired string input
    string inp;
    cout << "Enter the text you would like to enter." << endl;
    getline(cin, inp);
    textfile << inp << endl;
    textfile.close();

    // Creating a new text file for the reverse
    ofstream reversefile("CSC450-mod5-reverse.txt");

    // Using ifstream to read the file that just had text appended
    ifstream inputfile("CSC450_CT5_mod5.txt");
    string fileinp;
    while (getline(inputfile, fileinp)) {
        // Goes through each line, reverses it and puts it into reversefile
        reversefile << reversestring(fileinp) << endl;
    }
    reversefile.close();

    return 0;
}