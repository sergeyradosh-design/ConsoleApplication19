// ConsoleApplication19.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstring>
using namespace std;

class String {
private:
    char* str;
    int length;
    static int count;

public:
    String() : String(80) {
        cout << "Default constructor\n";
    }
    String(int size) {
        length = size;
        str = new char[length + 1];
        str[0] = '\0';
        count++;
        cout << "Size constructor\n";
    }
    String(const char* input) : String(strlen(input)) {
        strcpy(str, input);
        cout << "String constructor\n";
    }
    void input() {
        cout << "Enter string: ";
        cin.getline(str, length + 1);
    }
    void output() const {
        cout << str << endl;
    }
    static int getCount() {
        return count;
    }
    ~String() {
        delete[] str;
        count--;
        cout << "Destructor\n";
    }
};
int String::count = 0;
int main() {

    String s1;               
    String s2(50);            
    String s3("Hello world"); 
    s1.input();
    s2.input();
    cout << "\nOutput:\n";
    s1.output();
    s2.output();
    s3.output();
    cout << "\nCreated objects: " << String::getCount() << endl;
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
