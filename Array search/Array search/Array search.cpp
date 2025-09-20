#include <iostream>

int sort(int* array, int pointRef, int size)
{
	int left{};
	int right = size - 1;

	while (left < right)
	{
		int middle = (left + right) / 2;
		if (array[middle] <= pointRef)
		{
			left = middle + 1;
		}
		else
		{
			right = middle;
		}
		
	}
	return size - left;
}

int main()
{
	int pointRef{};
	int const size{9};
	int array[size]{ 14, 16, 19, 32, 32, 32, 56, 69, 72 };

	std::cout << "Enter a reference point: ";
	std::cin >> pointRef;
	std::cout << sort(array, pointRef, size);
}
