//Selection Sort选择排序

#include <iostream>
#include <algorithm>
void SelectionSort(int arr[], int n)//把仓库数据 按从小到大排序
{
	for (int i = 0; i < n; i++)
	{
		int minIndex = i;
		for (int j = i + 1; j < n; j++)
		{
			if (arr[j] < arr[minIndex])
			{
				minIndex = j;
			}
		}
		std::swap(arr[i], arr[minIndex]);
	}
}

void Print(int arr[], int n)
{
	for (int i = 0; i < n; i++)
	{
		std::cout << arr[i] << " ";
	}
}

int main()
{
	int arr[] = { 10, 4, 7, 8, 3, 6, 2 };
	int n = sizeof(arr) / sizeof(arr[0]);
	SelectionSort(arr, n);
	Print(arr, n);
	std::cin.get();
}
