#include <iostream>
using namespace std;

long long silnia(long long get_to)
{
	if (get_to < 2) return 1;
	long long tmp = 1;
	for (long long i = 2; i < (get_to + 1); i++)
	{
		tmp = tmp * i;
	}
	return tmp;
}
int main()
{
	cout << silnia(4) << "\n";
	return 0;
}
