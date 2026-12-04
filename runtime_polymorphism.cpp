#include <iostream>
using namespace std;

class Shape
{
public:
    virtual float area() const
    {
        return 0;
    }

    virtual void display() const
    {
        cout << "Area: " << area() << endl;
    }
};

class Circle : public Shape
{
public:
    float area() const override
    {
        float radius;

        cout << "Enter radius: ";
        cin >> radius;

        return 3.14 * radius * radius;
    }

    void display() const override
    {
        cout << "Area: " << area() << endl;
    }
};

int main()
{
    Circle c;

    Shape *s = &c;

    s->display();

    return 0;
}
