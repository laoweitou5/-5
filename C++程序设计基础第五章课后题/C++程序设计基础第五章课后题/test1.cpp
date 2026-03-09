#include<iostream>
#include<string>
using namespace std;

/*
	使用按位异或(^)运算,可以不需要中间变量,快速交换两个变量的值。设计一个函数,实现快速
交换两个长度相同整型数组元素的值
*/

//交换两个元素的值而不通过中间变量，可以考虑异或^
//例如交换a与b的值，便可以
//a=a^b
//b=a^b
//a=a^b完成
void Swap(int* Aary, int* Bary, int n)
{
	for (int i = 0; i < n; i++)
	{
		Aary[i] = Aary[i] ^ Bary[i];
		Bary[i] = Aary[i] ^ Bary[i];
		Aary[i] = Aary[i] ^ Bary[i];
	}
}

//int main()
//{
//	int arr1[5] = { 1,2,3,4,5 };
//	int arr2[5] = { 6,7,8,9,10 };
//	int n = 5;
//	Swap(arr1, arr2, 5);
//	cout << "A:  " << "\n";
//	for (int i = 0; i < n; i++)
//	{
//		cout << arr1[i] << " ";
//	}
//	cout << endl;
//	cout << "B:  " << "\n";
//	for (int i = 0; i < n; i++)
//	{
//		cout << arr2[i] << " ";
//	}
//	cout << endl;
//}