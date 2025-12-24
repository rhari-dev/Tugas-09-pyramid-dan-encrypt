#include <iostream>
#include <string>


using namespace std;
string encrypt(string result);

int main()
{
	string result = encrypt("Yogyakarta");
	cout << "Result: " << result << endl;

	return 0;
}

string encrypt(string result)
{
	const string vowels = "aeiouAEIOU";

	for (int i = 0; i < result.length(); ++i)
	{
		for (int j = 0; j < vowels.length(); ++j)
		{
			if (result[i] == vowels[j])
			{
				result[i] = '*';
				break;
			}
		}
	}
	return result;
	
}
