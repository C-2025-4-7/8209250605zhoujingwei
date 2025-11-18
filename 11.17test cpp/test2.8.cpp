#include<iostream>
#include<cmath>   //绝对值
using namespace std;
int main()
{
	double a;
	cout << "请输入一个正数：";
	cin >> a;
	double x = a;
	double	x_n;
	for (x_n = x; ; )//空语句
	{
		x_n = (0.5) * (x + a / x);
		if (fabs(x_n - x) < 1e-5)         //循环体
		{
			break;
		}
		x = x_n;
	}
	cout << "它的平方根为:" << x_n << endl;
	return 0;
}