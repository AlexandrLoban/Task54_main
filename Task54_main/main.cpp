#include "logic.h"


int main() {
	int a = 11;
	int b = 22;
	int c = 33;

	get_snake(&a, &b, &c);

	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
	cout << "c = " << c << endl;

	return 0;
}