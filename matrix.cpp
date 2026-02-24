#include "Matrix.h"
#include <iostream>
using namespace std;

bool Matrix::Init(int r, int c)
{
    rows = r;
    cols = c;
    state = 0;

    data = new(nothrow) int* [rows];
    if (!data)
    {
        state = 1;
        return false;
    }

    for (int i = 0; i < rows; i++)
    {
        data[i] = new(nothrow) int[cols];
        if (!data[i])
        {
            state = 1;
            return false;
        }
    }
    return true;
}

void Matrix::Read()
{
    int r, c;
    cout << "Rows = "; cin >> r;
    cout << "Cols = "; cin >> c;

    if (!Init(r, c))
    {
        cout << "error!" << endl;
        return;
    }

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> data[i][j];
        }
}

void Matrix::Display() const
{
    if (state != 0)
    {
        cout << "Error = " << state << endl;
        return;
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
            cout << data[i][j] << " ";
        cout << endl;
    }
}

int Matrix::getElement(int i, int j)
{
    if (i < 0 || i >= rows || j < 0 || j >= cols)
    {
        state = 2;
        return 0;
    }
    return data[i][j];
}

void Matrix::multiply(int k)
{
    if (state != 0) return;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            data[i][j] *= k;
}