#include <iostream>
using namespace std;


    class Fraction {
   private:
    int numerator;
    int denominator;
public:
    Fraction(int n, int d) 
    {
        numerator = n;
        denominator = d;
    }

    void SetNumerator(int c)
    {
        numerator = c;
    }
    int GetNumerator() 
    {
        return numerator;
    }

    void SetDenominator(int z) 
    {
        denominator = z;
    }
    int GetDenominator() 
    {
        return denominator;
    }

    int Addition() 
    {
        return numerator + denominator;
    }
    int Subtraction() 
    {
        return numerator - denominator;
    }
    int Multiplication() 
    {
        return numerator * denominator;
    }
    int Division() 
    {
        if (denominator == 0) 
        {
            return 1;
        }
        return numerator / denominator;
    }

    void Print() {
        cout << "Addition: " << Addition() << endl;
        cout << "Subtraction: " << Subtraction() << endl;
        cout << "Multiplication: " << Multiplication() << endl;
        cout << "Division: " << Division() << endl;
    }
};

int main() {
    Fraction d(168, 2);
    d.Print();
}
