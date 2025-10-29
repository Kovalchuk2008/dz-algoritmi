#include <iostream>
using namespace std;



int main()
{
	int arr[5]{ 1, 2, 3, 4, 5 };
	for (int i = 0; i < 5; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;


	int mas[6];
	// копирование текущих элементов
	for (int i = 0; i < 5; i++)
	{
		mas[i] = arr[i];
	}
	
	mas[5] = 100;
	for (int i = 0; i < 6; i++)
	{
		cout << mas[i];
	}
	cout << endl;

	int mas2[7];
	mas2[0] = 200;
	for (int i = 0; i < 6; i++)
	{
		mas2[i + 1] = mas[i];
	}

	for (int i = 0; i < 7; i++)
	{
		cout << mas2[i];
	}
	cout << endl;
}