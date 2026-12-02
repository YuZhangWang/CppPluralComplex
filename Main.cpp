/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:52:17
 * @link: https://yuzhang.wang/
 */

#include <iostream>
#include <math.h>

using namespace std;

class Complex
{
public:
    Complex()
        : Real(0)
        , Imag(0)
    {
    }

    Complex(double Real, double Imag);

    Complex(const Complex& C);

    ~Complex()
    {
    }

    Complex& operator=(const Complex& Right);

    Complex& operator++();

    Complex operator++(int Index);

    Complex& operator+=(const Complex& Right);

    Complex& operator-=(const Complex& Right);

    friend Complex operator+(const Complex& Left, const Complex& Right);

    friend Complex operator-(const Complex& Left, const Complex& Right);

    friend bool operator>=(const Complex& Left, const Complex& Right);

    friend bool operator<=(const Complex& Left, const Complex& Right);

    friend istream& operator>>(istream& Input, Complex& C);

    friend ostream& operator<<(ostream& Output, const Complex& C);

private:
    double Real;
    double Imag;
};

Complex::Complex(double Real, double Imag)
{
    this->Real = Real;
    this->Imag = Imag;
}

Complex::Complex(const Complex& C)
{
    Real = C.Real;
    Imag = C.Imag;
}

Complex& Complex::operator=(const Complex& Right)
{
    if (this == &Right)
    {
        return *this;
    }

    Real = Right.Real;
    Imag = Right.Imag;

    return *this;
}

Complex& Complex::operator++()
{
    ++Real;
    ++Imag;

    return *this;
}

Complex Complex::operator++(int Index)
{
    Complex Temp = *this;
    ++Real;
    ++Imag;

    return Temp;
}

Complex& Complex::operator+=(const Complex& Right)
{
    Real += Right.Real;
    Imag += Right.Imag;

    return *this;
}

Complex& Complex::operator-=(const Complex& Right)
{
    Real -= Right.Real;
    Imag -= Right.Imag;

    return *this;
}

Complex operator+(const Complex& Left, const Complex& Right)
{
    Complex Temp;
    Temp.Real = Left.Real + Right.Real;
    Temp.Imag = Left.Imag + Right.Imag;

    return Temp;
}

Complex operator-(const Complex& Left, const Complex& Right)
{
    Complex Temp;
    Temp.Real = Left.Real - Right.Real;
    Temp.Imag = Left.Imag - Right.Imag;

    return Temp;
}

bool operator>=(const Complex& Left, const Complex& Right)
{
    if (sqrt(pow(Left.Real, 2) + pow(Left.Imag, 2)) >= sqrt(pow(Right.Real, 2) + pow(Right.Imag, 2)))
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool operator<=(const Complex& Left, const Complex& Right)
{
    if (sqrt(pow(Left.Real, 2) + pow(Left.Imag, 2)) <= sqrt(pow(Right.Real, 2) + pow(Right.Imag, 2)))
    {
        return true;
    }
    else
    {
        return false;
    }
}

istream& operator>>(istream& Input, Complex& C)
{
    Input >> C.Real >> C.Imag;

    return Input;
}

ostream& operator<<(ostream& Output, const Complex& C)
{
    if ((C.Real == 0 && C.Imag == 0) || (C.Real != 0))
    {
        Output << C.Real;
    }

    if (C.Imag != 0)
    {
        if ((C.Imag > 0) && (C.Real != 0))
        {
            Output << "+";
        }
        Output << C.Imag << "i";
    }

    return Output;
}

int main()
{
    Complex A1, B1;
    cout << "请输入2个复数:" << endl;
    cin >> A1 >> B1;
    cout << endl;

    cout << "验证重载输入输出运算符:" << endl;
    cout << "a1=" << A1 << endl;
    cout << "b1=" << B1 << endl;
    cout << endl;

    cout << "验证重载大于等于和小于等于运算符:" << endl;
    if (A1 >= B1)
    {
        cout << "a1大于等于b1" << endl;
    }
    else if (A1 <= B1)
    {
        cout << "a1小于等于b1" << endl;
    }
    cout << endl;

    cout << "验证重载赋值运算符函数:" << endl;
    Complex C1;
    C1 = A1;
    cout << "c1=" << C1 << endl;
    cout << endl;

    cout << "验证重载加减运算符:" << endl;
    Complex C2, C3;
    C2 = A1 + B1;
    cout << "c2=" << C2 << endl;
    C3 = A1 - B1;
    cout << "c3=" << C3 << endl;
    cout << endl;

    cout << "验证重载自赋值运算符:" << endl;
    Complex C4(0, 0), C5(0, 0);
    C4 += A1;
    cout << "c4=" << C4 << endl;
    C5 -= B1;
    cout << "c5=" << C5 << endl;
    cout << endl;

    cout << "验证重载自加运算符:" << endl;
    Complex C6, C7;
    C6 = ++A1;
    cout << "a1=" << A1 << endl;
    cout << "c6=" << C6 << endl;
    C7 = B1++;
    cout << "b1=" << B1 << endl;
    cout << "c7=" << C7 << endl;

    return 0;
}
