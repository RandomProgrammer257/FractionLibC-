#include <iostream>
using namespace std;

class Fraction {
private:
	int m, n;
	bool castFact = 0;
	int getFrLmnt(const char mOn);
	int setFrLmnt(const char mOn);
public:
	Fraction();
	Fraction(int m_val, int n_val);
	Fraction(const Fraction& other);
	void revers();
	void casting();
	Fraction operator+(Fraction& other);
	Fraction operator+(int val);
	void operator+=(Fraction& other);
	void operator+=(int val);
	Fraction operator-(Fraction& other);
	Fraction operator-(int val);
	void operator-=(Fraction& other);
	void operator-=(int val);
	Fraction operator*(Fraction& other);
	Fraction operator*(int val);
	void operator*=(Fraction& other);
	void operator*=(int val);
	Fraction operator/(Fraction& other);
	Fraction operator/(int val);
	void operator/=(Fraction& other);
	void operator/=(int val);
	Fraction& operator++(int);
	Fraction& operator--(int);
	friend std::ostream& operator<<(std::ostream& os, Fraction& outF);
	friend std::istream& operator>>(std::istream& os, Fraction& inF);

};