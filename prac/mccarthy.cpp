#include <iostream>
using namespace std;

long long attempts = 0;

long long mccarthy(long long arg)
{
	attempts++;
	if (arg > 100) {return (arg - 10);}
	else {return mccarthy(mccarthy(arg + 11));}
}

int main()
{
	long long tmp = 0;
	cin >> tmp;
	cout << mccarthy(tmp) << "\n";
	cout << attempts << "\n";
	return 0;
}
