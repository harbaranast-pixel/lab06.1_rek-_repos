#include <iostream>
#include <iomanip>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i)
{
	a[i] = Low + rand() % (High - Low + 1);
	if (i < size - 1)
		Create(a, size, Low, High, i + 1);
}

void Print(int* a, const int size, int i)
{
	cout << setw(4) << a[i];
	if (i < size - 1)
		Print(a, size, i+1);
	else
	cout << endl;

}

int Sum(int* a, const int size, int &count, int i)
{
	if (i == size)
		return 0;
	int current_sum_value = 0;

	if (a[i] < 0 || (a[i] % 2 != 0)) {
		current_sum_value = a[i];
		count++;
		a[i] = 0;
	}
	return current_sum_value + Sum(a, size, count, i + 1);
}

int main()
{
	srand((unsigned)time(NULL));

	const int n = 24;
	int a[n];

	int Low = -50;
	int High = 15;

	Create(a, n, Low, High, 0);
	cout << "-------------------------------------------------------------------------------------------------" << endl;
	Print(a, n, 0);
	cout << "-------------------------------------------------------------------------------------------------" << endl;

	int count = 0;

	cout << "S= " << Sum(a, n, count,0) << endl;
	cout << "Count = " << count << endl;

	cout << "-------------------------------------------------------------------------------------------------" << endl;
	Print(a, n, 0);
	cout << "-------------------------------------------------------------------------------------------------" << endl;
	return 0;
}