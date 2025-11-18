#include<iostream>
using namespace std;
int main()
{
	float x, y;
	cout << "请输入x=";
	cin >> x;
	if (x > 0 && x < 1) 
	{y = 3 - 2 * x;}
	else if (x >= 1 && x < 5)
	{
		y = (2.0 / (4 * x)) + 1;//!!!避免整数除法！！！
	}
	else if (x >= 5 && x < 10)
	{
		y = x * x;
	}
	else {
		cout << "输入的x不在有效区间内！" << endl;          //else处理非法输入
		system("pause");
		return 1;   //需要return
	}
	cout << "y=" << y << endl;
	system("pause"); //添加暂停语句，防止闪退
	return 0;
		
}