
#include <iostream>
using namespace std;

int main()
{
    int a = 10;

    int *p = &a;

    cout << "Address of a: " << p << endl;
    cout << "Value of a: " << *p << endl;

    return 0;
}
