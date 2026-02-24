#pragma once

class Matrix
{
private:
    int** data;
    int rows;
    int cols;
    int state;

public:
    int getState() const { return state; }

    bool Init(int r, int c);
    void Read();
    void Display() const;

    int getElement(int i, int j);
    void multiply(int k);
};