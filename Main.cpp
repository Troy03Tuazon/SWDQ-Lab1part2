#include <iostream>
#define PI 3.14159
using namespace std;

// Base class
class Shape
{
    public:
    // pure virtual function providing interface framework.
    virtual int getArea() = 0;
    void setWidth(int w)
    {
        width = w;
    }
    
    void setHeight(int h)
    {
        height = h;
    }
    
    protected:
    
    int width;
    int height;

};

class Triangle: public Shape
{
    public:
    int getArea()
    {
        return (width * height)/2;
    }
};

class Circle: public Shape
{
    public:
    int getArea()
    {
        return (PI * (width * width));
    }

};

int main(void)
{
    Triangle Tri;
    Circle Cir;
    Tri.setWidth(5);
    Tri.setHeight(7);
    Cir.setWidth(5);
    // Print the area of the object.
    cout << "Total Triangle area: " << Tri.getArea() << endl;
    cout << "Total Circle area: " << Cir.getArea() << endl;
    return 0;
}