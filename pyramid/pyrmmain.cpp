#include <iostream>

using namespace std;

void pyramid2(int height);
void pyramid1(int height);
void pyramid0(int height);


int main()
{
	int height, model;
	char koma;
	cout << "Masukan tinggi dan model (contoh input : 5,0) : ";
	cin >> height >> koma >> model;

	if (model == 0)
	{
		pyramid0(height);
	}
	else if (model == 1)
	{
		pyramid1(height);
	}
	else if (model == 2)
	{
		pyramid2(height);
	}
	else
	{
		pyramid0(height);
	}
	

	system("pause");

	return 0;
}


void pyramid0(int height)
{
	for (int i = 1; i <= height; i++) {
		for (int k = 0; k < i; k++) {
			cout << "*";
		}
		cout << endl;
	}
}

void pyramid1(int height)
{
	for (int i = 1; i <= height; i++) {
		for (int j = 0; j < height - i; j++) {
			cout << " ";
		}
		for (int k = 0; k < i; k++) {
			cout << "*";
		}
		cout << endl;
	}
}

void pyramid2(int height)
{
	for (int i = 1; i <= height; i++) {
		
		for (int j = 0; j < height - i; j++) {
			cout << " ";
		}
		for (int k = 0; k < (2 * i - 1); k++) {
			cout << "*";
		}
		cout << endl;
	}
}

