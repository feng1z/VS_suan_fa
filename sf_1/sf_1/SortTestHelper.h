#pragma once

#include <iostream>
#include <cassert>
namespace SortTestHelper {

	//生成有n个元素的随机数组，每个元素的取值范围为[rangeL, rangeR]
	int* generateRandomArray(int n, int rangeL, int rangeR)
	{
		assert(rangeL <= rangeR);
		int* arr = new int[n];//分配仓库群

		srand(time(nullptr));//设置种子

		for (int i = 0; i < n; i++)
		{
			arr[i] = rand() % (rangeR - rangeL + 1) + rangeL;
			//取余数的时候，结果一定会小于除数 但凡最后的被除数大于或者等于余数 就会直接被除掉
		}

		return arr;
	}



	template <typename T>
	void printArray(T arr[], int n)//生成打印数组函数的模板
	{
		for (int i = 0; i < n; i++)
		{
			std::cout << arr[i] << " ";
		}
		std::cout << std::endl;
	}

	template <typename T>
	bool isSorted(T arr[], int n)
	{
		for (int i; i < n; i++)
		{
			if (arr[i] > arr[i + 1])
			{
				return false;
			}
			return true;
			
		}
	}

	template <typename T>
	void getSortTime(string sortName, void (*Sort)(T[], int), T arr[], int n)
	{
		clock_t start_time = clock();
		Sort(arr, n);
		clock_t end_time = clock();

		assert(isSort(arr, n));

		std::cout << sortName << : << double(end_time - start_time) << CLOCKS_PER_SEC << "s" << endl;

	}
};
