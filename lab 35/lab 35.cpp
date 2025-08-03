
#include <iostream>
using namespace std;
int fac(int);
int main()
{
	int num;
	cout << "enter num";
	cin >> num;
	cout<< fac(num);
	return 0;
}
int fac(int num) {
	int result = num;
	if (num > 1) {
		result = num * fac(num - 1);
	}
	else {
		return result;
	}
	return result;
	
	
 }
