#include <iostream>
using namespace std;

void selectionSort(int arr[], int size)
{
	for (int i = 0; i < size - 1; i++)
	{
		int smallSub = i;

		for (int j = i + 1; j < size; j++)
		{
			if (arr[j] < arr[smallSub])
			{
				smallSub = j;
			}
		}

		swap(arr[i], arr[smallSub]);
	}
}

void printArray(int arr[], int size)
{
	for (int i = 0; i < size; i++)
		cout << arr[i] << " ";
	cout << endl;
}

int main()
{
	int arr[] = { 29, 10, 14, 37, 13 };
	int size = sizeof(arr) / sizeof(arr[0]);

	printArray(arr, size);
	selectionSort(arr, size);
	printArray(arr, size);
	system("pause");
	return 0;
}