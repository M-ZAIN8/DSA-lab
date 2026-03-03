#include<iostream>
using namespace std;
void linear(int *arr, int size, int  value)
{
	int temp = -1;
	for (int i = 0; i < size; i++)
	{
		if (arr[i] == value)
		{
			temp = 1;
		}
	}

	if (temp == 1){
		cout << " value found ";
	}
	else
		cout << " not found !";

}
int main() 
{
	
	const int size=5;
	int arr[size] = { 1, 2, 3, 4, 5 };
	int value = 0;
	cout << "enter the value you want to found : ";
	cin >> value;
	linear(arr , size,value);
	system("pause");
}
