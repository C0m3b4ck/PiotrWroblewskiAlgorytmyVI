#include <iostream>
using namespace std;

short arr[12] = {1,2,6,18,20,23,29,32,34,39,40,41};

bool binary_normal(short num_to_find, short from = 0, short to = 11)
{
	short tries = 0;
	while (from <= to)
	{
		short check = (from + to) / 2;
		tries++;
		if (arr[check] > num_to_find) to = check - 1;
		else if (arr[check] < num_to_find) from = check + 1;
		else if (arr[check] == num_to_find)
		{
			cout << "Found in " << tries << " tries\n";
			return true;
		}
		cout << from << " " << to << " " << check << "\n"; // debug
		if (from > to) {break;}
	}
	cout << "Not found after " << tries << " tries\n";
	return false;
}

short tries_rec = 0;
bool binary_recursive(short num_to_find, short from = 0, short to = 11)
{
	cout << "recursive " << num_to_find << " " << from << " " << to << " "; // debug
	if (from <= to)
	{
		short check = (from + to) / 2;
		cout << check << "\n"; // part of earlier debug line
		tries_rec++;
		if (arr[check] > num_to_find) {return(binary_recursive(num_to_find, from, (check - 1)));}
		else if (arr[check] < num_to_find) {return(binary_recursive(num_to_find, (check + 1), to));}
		else if (arr[check] == num_to_find) {cout << "Found after " << tries_rec << " tries\n"; return true;}
	}
	else
	{
		cout << "\nNot found after " << tries_rec << " tries\n";
		return false;
	}
}

int main()
{
	cout << binary_normal(18) << "\n";
	cout << binary_normal(37) << "\n";
	cout << binary_recursive(18) << "\n";
	cout << binary_recursive(37) << "\n";

	return 0;
}
