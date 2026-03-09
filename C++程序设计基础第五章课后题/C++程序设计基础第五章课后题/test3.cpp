#include<iostream>
#include<string>
using namespace std;


/*
	编写程序,输出小于结果50000正整数的阶乘值。想一想,若用while(1){}构造循环,循环条件是
什么?有什么方法可以结束循环?
*/

//实现求数的阶乘(循环形式)
int factorial(int i)
{
	int temp = 1;
	do
	{
		temp = temp * i;
		i--;
	} while (i);
	return temp;
}

//实现输出结果小于50000正整数的阶乘值
void MyPrint()
{
	int i = 1;
	int temp;
	bool a = true;
	while (a)
	{
		//阶乘
		temp = factorial(i);
		if (temp > 50000)
		{
			a = false;
		}
		i++;
		cout << temp << endl;
	}

}

int main()
{
	MyPrint();
	return 0;
}