#include <iostream>
#include <string>
using namespace std;

template <class T>
class TestScores
{
private:
	string name;
	T marks[2];

public:
	void input();
	void display();
	T totalMarks();
	double averageMarks();
	T highestMark();
	int FindMark(T value);
	void sortMarks();
};

template <class T>
void TestScores<T>::input()
{
	cout << "Enter name: ";
	cin >> name;

	cout << "Enter 2 marks: ";
	for (int i = 0; i < 2; i++)
		cin >> marks[i];
}

template <class T>
void TestScores<T>::display()
{
	cout << "Participant: " << name << endl;
	cout << "Marks: ";
	for (int i = 0; i < 2; i++)
		cout << marks[i] << " ";
	cout << endl;
}

template <class T>
T TestScores<T>::totalMarks()
{
	T total = 0;
	for (int i = 0; i < 2; i++)
		total = total + marks[i];
	return total;
}

template <class T>
double TestScores<T>::averageMarks()
{
	return (double)totalMarks() / 2;
}

template <class T>
T TestScores<T>::highestMark()
{
	T max = marks[0];
	for (int i = 1; i < 2; i++)
	{
		if (marks[i] > max)
			max = marks[i];
	}
	return max;
}

template <class T>
int TestScores<T>::FindMark(T value)
{
	for (int i = 0; i < 2; i++)
	{
		if (marks[i] == value)
			return i;
	}
	return -1;
}

template <class T>
void TestScores<T>::sortMarks()
{
	for (int i = 0; i < 2; i++)
	{
		for (int j = i + 1; j < 2; j++)
		{
			if (marks[j] < marks[i])
			{
				T temp = marks[i];
				marks[i] = marks[j];
				marks[j] = temp;
			}
		}
	}
}

int main()
{
	TestScores<int> s1, s2, s3;
	TestScores<float> s4, s5;

	s1.input();
	s2.input();
	s3.input();
	s4.input();
	s5.input();

	s1.display();
	cout << "Total: " << s1.totalMarks() << endl;
	cout << "Average: " << s1.averageMarks() << endl;
	cout << "Highest: " << s1.highestMark() << endl;
	cout << "Find 3 at index: " << s1.FindMark(3) << endl;
	s1.sortMarks();
	s1.display();
	system("pause");
	return 0;
}