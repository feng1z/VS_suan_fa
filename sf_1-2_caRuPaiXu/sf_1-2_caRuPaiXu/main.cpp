//Insertion Sort插入排序
//追求时刻保持数列的整齐
//把数分成 已经分好的数 和 新加进来的数，只要每加进来一个数都排列好，那已经分好的数列会时刻保持整齐 ，直到把所有的数都加进来


#include <iostream>

template <typename T>
void insertionSort(T arr[], int n)
{
	for (int i = 1; i < n; i++)//arr[i]是新加进来的数
	{
		//先另建一个仓库e，把arr[i]的数据保存起来 因为一会要调整旧数列的位置，让出新数字的合适位置，所以arr[i]里的数字要换成前一个仓库的数据
		T e = arr[i];
		int j;
		for (j = i; j > 0 && arr[j - 1] > e; j--)
		{
			arr[j] = arr[j - 1];//调整旧数列的位置，让出新数字的合适位置
		}//循环走完了，位置就让出来了
		arr[j] = e;//把e的数据拷贝进空出来的arr[j],这个j没能进循环，所以没有发生arr[j] = arr[j - 1];
	}

}



int main()
{

	return 0;
}