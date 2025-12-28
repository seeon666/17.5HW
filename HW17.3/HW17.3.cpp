#include <iostream>
#include <cmath>

class Vector
{
private:
    double x;
    double y;
    double z;

public:
    Vector(double xVal, double yVal, double zVal)
        : x(xVal), y(yVal), z(zVal) {}

    void Print() const
    {
        std::cout << "Vector: (" << x << ", " << y << ", " << z << ")\n";
    }

    double Length() const
    {
        return std::sqrt(x * x + y * y + z * z);
    }
};

int main()
{
    Vector v(3.0, 4.0, 12.0);

    v.Print();
    std::cout << "Vector length: " << v.Length() << std::endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
