#ifndef QUADRATIC_EQUATION_H_
#define QUADRATIC_EQUATION_H_

#include <iostream>


class QuadraticEquation {
    public:
        
        QuadraticEquation();

        QuadraticEquation(double coeff_a, double coeff_b, double coeff_c);

        QuadraticEquation(double coeff_a, double coeff_b);

        QuadraticEquation(const QuadraticEquation& other);

        double GetA() const;
        double GetB() const;
        double GetC() const;


        bool SetA(double value);
        void SetB(double value);
        void SetC(double value);

        double GetDiscriminant() const;

        double* CalculateRoots(int& roots_count) const;

        QuadraticEquation& operator++();
        QuadraticEquation operator++(int);
        QuadraticEquation& operator--();
        QuadraticEquation operator--(int);


        operator double() const;

        explicit operator bool() const;

        bool operator==(const QuadraticEquation& other) const;
        bool operator!=(const QuadraticEquation& other) const;

        friend std::ostream& operator<<(std::ostream& out, const QuadraticEquation& equation);

    private:
        double a;
        double b;
        double c;

        bool ShiftCoefficients(double delta);
};

#endif
