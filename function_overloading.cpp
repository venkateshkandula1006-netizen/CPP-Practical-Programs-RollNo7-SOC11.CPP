#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    double add(double a, double b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

int main()
{
    Calculator calc;

    cout << "Add int: " << calc.add(5, 3) << endl;

    cout << "Add double: " << calc.add(1.6, 2.3) << endl;

    cout << "Add 3 ints: " << calc.add(2, 4, 6) << endl;

    return 0;
}
