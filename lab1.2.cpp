#include <iostream>
#include "Matrix.h"
using namespace std;

int main()
{
    Matrix m;
    m.Read();
    m.Display();

    cout << "X2" << endl;
    m.multiply(2);
    m.Display();

    cout << "Element [1][1] = " << m.getElement(1, 1) << endl;

    return 0;
}
