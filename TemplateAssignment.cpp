// Ricky Robson
// CIS 1202 501

#include <iostream>
#include <cmath>
using namespace std;

template <typename T>
T half(T value) {
	return value / 2;
}

template<>
int half(int value) {
	double result = static_cast<double>(value) / 2;
	return static_cast<int>(round(result));

}
