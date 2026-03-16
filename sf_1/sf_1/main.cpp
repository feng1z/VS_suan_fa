//Selection Sort选择排序

//追求排序完成后的最终形态
//例如：最终数列的第一个数是什么，就把它找出来移到第一个位置

#include <iostream>
#include <algorithm>
#include "Student.h"
#include "SortTestHelper.h"

template <typename T>
void selectionSort(T arr[], int n)//把仓库数据 按从小到大排序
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



int main()
{
	/*Student arr1[] = { {"d", 1}, {"a", 2}, {"c", 6}, {"b", 9} };
	int n1 = sizeof(arr1) / sizeof(arr1[0]);
	selectionSort(arr1, n1);
	printArray(arr1, n1);*/


	/*std::cout << "---------------------------------" << std::endl;*/

	int n2 = 100;
	int* arr2 = SortTestHelper::generateRandomArray(n2, 0, n2);
	selectionSort(arr2, n2);
	SortTestHelper::printArray(arr2, n2);

	delete[] arr2;
	std::cin.get();
}
