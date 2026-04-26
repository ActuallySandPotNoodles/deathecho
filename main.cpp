//D>E>A>T>H>E>C>H>O
//C++ Version
// made by sandpotnoodles
#include <iostream>
#include <string>
using namespace std;
int main(int argc, char const *argv[]) {
    if (!(argc > 1)) {cout << "No argument given!\n"; exit(0);}
    string text = argv[1];
    int i = 0;
    while (i != text.length()) {
        char current = toupper(text[i]);
        cout << current;
        if (i != text.length()-1) {cout << ">";}
        i++;
    }
    cout << endl;
}