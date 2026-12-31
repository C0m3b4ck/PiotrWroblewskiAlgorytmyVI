#include <iostream>
#include <cmath> // max and min
using namespace std;

long long nww(long long arg1, long long arg2)
{
	long long a = max(arg1, arg2);
	long long b = min(arg1, arg2);
	if (a % (a - b) == 0)
	{
		return (a - b);
	}
	else return nww((a-b), b);
}

int main()
{
	cout << "nww(6,3) " << nww(6,3) << "\n";
	cout << "nww(24,6) " << nww(24,6) << "\n";
	cout << "nww(36,5) " << nww(36,5) << "\n";
	return 0;
}
