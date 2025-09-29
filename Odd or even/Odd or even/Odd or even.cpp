#include <iostream>
using namespace std;

int main()
{
	cout << "Enter a value: " << endl;
	int value1;
	cin >> value1;

	int result;
	result = value1 % 2;

	if (result > 0)
	{
		cout << value1 << " is Odd" << endl;
	}
	else
	{
		cout << value1 << " is Even" << endl;
	}
}
