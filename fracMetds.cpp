#include "fracClass.hpp"
Fraction::Fraction() { m = 1, n = 1; }
Fraction::Fraction(int m_val, int n_val) : m(m_val), n(n_val) {
	while (1) {
		if (n < 0) n* (-1), m* (-1);
		if (n == 0) {
			std::cout << "В знаменателе не может быть 0! Введите иное значение знаменателя." << std::endl;
			std::cin >> n;
		}
		else return;
	}
}
Fraction::Fraction(const Fraction& other) : m(other.m), n(other.n) {}
void Fraction::revers() {
	int cup = 0;
	if (m != 0) {
		cup = n;
		n = m;
		m = cup;
	}
	else {
		std::cout << "Ноль в знаменателе, операция прервана." << std::endl;
	}
}
void Fraction::casting() {
	if (m % n == 0) {
		m /= n;
		n /= n;
	}
	castFact = 1;
}

int Fraction::getFrLmnt(const char mOn) {
	if (mOn == 'm') return m;
	else return n;
}
int Fraction::setFrLmnt(const char mOn) {
	if (mOn == 'm') return m;
	else return n;
}

//Бинарные операторы с присваиванием
//Сложение
Fraction Fraction::operator+(Fraction& other) {
	Fraction summ;
	if (n == other.n) {
		Fraction summ(m + other.m, n);
	}
	else {
		Fraction summ(n * other.m + m * other.n, n * other.n);
	}
	return summ;
}
Fraction Fraction::operator+(int val) {
	Fraction summ(m + val * n, n);
	return summ;
}
//Вычитание
Fraction Fraction::operator-(Fraction& other) {
	Fraction dif;
	if (n == other.n) {
		Fraction dif(m - other.m, n);
	}
	else {
		Fraction dif(m * other.n - n * other.m, n * other.n);
	}
	return dif;
}
Fraction Fraction::operator-(int val) {
	Fraction dif(m - val * n, n);
	return dif;
}

//Умножение
Fraction Fraction::operator*(Fraction& other) {
	Fraction comp(m * other.m, n * other.n);
	return comp;
}
Fraction Fraction::operator*(int val) {
	Fraction comp(m * val, n);
	return comp;
}

//Деление
Fraction Fraction::operator/(Fraction& other) {
	other.revers();
	Fraction div(m * other.m, n * other.n);
	other.revers();
	return div;
}
Fraction Fraction::operator/(int val) {
	Fraction div(m, n * val);
	return div;
}

//Бинарные операторы без присваивания
//Сложение
void Fraction::operator+=(Fraction& other) {
	if (n == other.n) {
		m += other.m;
	}
	else {
		Fraction summ(n * other.m + m * other.n, n * other.n);
		m = n * other.m + m * other.n;
		n *= other.n;
	}
}
void Fraction::operator+=(int val) {
	m += val * n;
}
//Вычитание
void Fraction::operator-=(Fraction& other) {
	if (n == other.n) {
		m -= other.m;
	}
	else {
		Fraction dif(m * other.n - n * other.m, n * other.n);
		m = m * other.n - n * other.m;
		n += other.n;
	}
}
void Fraction::operator-=(int val) {
	m -= val * n;
}

//Умножение
void Fraction::operator*=(Fraction& other) {
	m *= other.m;
	n *= other.n;
}
void Fraction::operator*=(int val) {
	m *= val;
}

//Деление
void Fraction::operator/=(Fraction& other) {
	other.revers();
	Fraction div(m * other.m, n * other.n);
	other.revers();
}
void Fraction::operator/=(int val) {
	Fraction div(m, n * val);
}

//Инкремент
Fraction& Fraction::operator++(int) {
	m += n;
	return *this;
}
//Декремент
Fraction& Fraction::operator--(int) {
	m -= n;
	return *this;
}

//Операторы потокового ввода/вывода
std::ostream& operator<<(std::ostream& os, Fraction& outF) {
	if (outF.castFact == 1) {
		if (outF.m == 0) {
			os << "0";
		}
		else if (outF.m == outF.n) {
			os << "1";
		}
		else if (outF.n == 1) {
			os << outF.m;
		}
	}
	else {
		os << "(" << outF.m << " | " << outF.n << ")";
	}
	return os;
}
std::istream& operator>>(std::istream& os, Fraction& inF) {
	os >> inF.m >> inF.n;
	if (inF.n < 0) {
		inF.n = -inF.n;
		inF.m = -inF.m;
	}
	while (1) {

		if (inF.n == 0)
		{
			std::cout << "В знаменателе не может быть 0! Введите иное значение знаменателя." << std::endl;
			os >> inF.n;
		}
		else return os;
	}
}