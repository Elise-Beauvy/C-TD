
#include <iostream>
using namespace std;
class my_class
    {
    public:
    // exo 1.3
    int print_variable(const string& var);

    // exo1.4
        string print_my_element(string name);
        my_class(string name="Hello World!");

    private:
        string name;
    };