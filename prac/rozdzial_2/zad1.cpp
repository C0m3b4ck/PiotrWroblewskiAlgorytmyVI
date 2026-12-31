#include <iostream>
using namespace std;

short arr[10] = {1,2,3,4,5,6,7,8,9,10};

void swap_naturalny(short right = 0, short left = 1)
{
	if (!(right > left))
	{
		short tmp = arr[left];
		arr[left] = arr[right];
		arr[right] = tmp;
		swap_naturalny((right+1), (left-1));
	}
}

int main()
{
	swap_naturalny(0,9);
	for (short i = 0; i < 10; i++)
	{
		cout << arr[i] << " ";
	}
	cout << "\n";
	return 0;
}
