#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream myFile;
    string teks;

    myFile.open("cibul.txt");
    getline(myFile, teks);

    cout << "=== Isi file 'cibul.txt' ===" << endl;
    cout << teks << endl;

    myFile.close();

    string semuaBaris;
    string satuBaris;

    myFile.open("cibul.txt");

    while (!myFile.eof())
    {
        getline(myFile, satuBaris);
        semuaBaris += satuBaris + "\n";
    }

    cout << "\n=== Isi file 'cibul.txt' lebih dari satu baris ===" << endl;
    cout << semuaBaris << endl;

    myFile.close();
}