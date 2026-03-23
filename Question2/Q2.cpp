
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

string convertName(string name);

int main(int argc, char*argv[]) //Main has been provided for you, do not make changes to it.
{
    string name;
    cout << argv[1];
    ifstream inFile;
    ofstream outFile;

    inFile.open(argv[1]);

    if (!inFile)
    {
        cout << "Input file does not exist. Program terminates." << endl;
        return 1;
    }

    getline(inFile, name);

    while (inFile)
    { 
        cout << convertName(name) << endl;
        getline(inFile, name);
    }

    inFile.close();

    return 0;
}

string convertName(string name)
{
    //Add code here to complete this method.
}