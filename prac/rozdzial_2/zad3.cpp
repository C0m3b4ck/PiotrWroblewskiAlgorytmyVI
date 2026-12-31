#include <iostream>
using namespace std;

string to_binary(long long decimal, string binary_number = "")
{
	short reszta = decimal % 2;
	if (reszta > 1) {return "0";}
	char add_char = reszta + '0';
	binary_number = binary_number + add_char;
	decimal = decimal / 2;
	if (decimal > 0) {return to_binary(decimal, binary_number);}
	else if (decimal == 0) {return binary_number;}
}

string reverse(short from = 0, short to = 11, string to_rev = "")
{
	//cout << to_rev << "\n"; // debug
	char tmp = to_rev[from];
	to_rev[from] = to_rev[to];
	to_rev[to] = tmp;
	from++; to--;
	if (from < to) {return(reverse(from, to, to_rev));} 
	else {return to_rev;}
}

int main()
{
	const short THISNUM = 18;
	cout << to_binary(THISNUM) << "\n";
	cout << reverse(0, (to_binary(THISNUM).size() - 1), to_binary(THISNUM)) << "\n";
	return 0;
}
