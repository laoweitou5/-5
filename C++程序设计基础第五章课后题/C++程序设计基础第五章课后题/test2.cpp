#include<iostream>
#include<string>
using namespace std;

/*
编写程序,定义一个表示(x,y)坐标点的结构类型:
	struct Point{ int x; int y; };
main函数输入两个坐标点的值。函数:
	int Line(Point a, Point b);
判断两点的连线是否为水平线、垂直线或斜线。
*/

struct Point
{
	int x;//横坐标
	int y;//纵坐标
};

//判断两个点是否在一个线上
int Ifline(Point p1, Point p2)
{
	if (p1.y == p2.y)
	{
		//为水平线
		return 1;
	}
	else if (p1.x == p2.x)
	{
		//为垂直线
		return 2;
	}
	else if (p1.y - (p1.y - p2.y) / (p1.x - p2.x) * p1.x == p2.y - (p1.y - p2.y) / (p1.x - p2.x) * p2.x)
	{
		//为斜线
		return 3;
	}
	else
	{
		//不在一条线上
		return 0;
	}
	
}

//int main()
//{
//	int x1, x2, y1, y2;
//	cout << "请输入第一个点的坐标：" << endl;
//	cin >> x1 >> y1;
//	cout << "请输入第二个点的坐标：" << endl;
//	cin >> x2 >> y2;
//	Point p1 = { x1,y1 };
//	Point p2 = { x2,y2 };
//	int a = Ifline(p1, p2);
//	switch (a)
//	{
//	case 1:
//		cout << "为水平线" << endl;
//		break;
//	case 2:
//		cout << "为垂直线" << endl;
//		break;
//	case 3:
//		cout << "为斜线" << endl;
//		break;
//	default:
//		cout << "不构成直线" << endl;
//		break;
//	}
//	return 0;
//}