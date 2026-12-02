#include "logic.h"

int main() {
	int a, b, c;

	cout << "Input a, b, c: ";
	cin >> a >> b >> c;

	get_order(&a, &b, &c);

	cout << a << " " << b << " " << c << endl;

	return 0;
}