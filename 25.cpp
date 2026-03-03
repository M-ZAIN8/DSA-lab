#include <iostream>
using namespace std;

int main()
{
	const int size = 5;
	int arr[size] = { 3, 5, 1, 6, 7 };

	
	for (int i = 0; i < size - 1; i++)
	{
		for (int j = 0; j < size - i - 1; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				swap(arr[j], arr[j + 1]);
			}
		}
	}


	int low = 0;
	int high = size - 1;
	int mid;
	int value;

	cout << "Enter the value you find: ";
	cin >> value;

	bool found = false;

	while (low <= high)
	{
		mid = (low + high) / 2;

		if (arr[mid] == value)
		{
			cout << "Value found at index: " << mid << endl;
			found = true;
			break;
		}
		else if (arr[mid] < value)
		{
			low = mid + 1;
		}
		else
		{
			high = mid - 1;
		}
	}

	if (!found)
		cout << "Value not found" << endl;
	system("PAUSE");
	return 0;
}