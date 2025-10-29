#include <iostream>
using namespace std;


int main()
{
	int arr[5]{ 1,2,3,4,5 };
	for (int i = 0; i < 5; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
	int mas[6];
	for (int i = 0; i < 5; i++)
	{
		mas[i] = arr[i];

	}
	mas[5] = 100;
	for (int i = 0; i < 6; i++)
	{
		cout << mas[i] << "\t";
	}
	cout << endl;
	int mas1[7];
	for (int i = 0; i < 6; i++)
	{
		mas1[i+1] = mas[i];

	}
	mas1[0] = 200;
	for (int i = 0; i < 7; i++)
	{
		cout << mas1[i] << "\t";
	}
	cout << endl;
}