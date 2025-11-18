#include<iostream>
using namespace std;
int main()
{
	double c, f;
	cout << "请输入华氏温度：";
	cin >> f;
	cout << "摄氏温度为：";
	c = (5.0 / 9) * (f - 32); //5/9执行整数除法 结果为0
	cout << c << endl;
	cout << "请输入摄氏温度：";
	cin >> c;
	cout <<"华氏温度为：";
	f = (9.0 / 5) * c + 32;
	cout << f << endl;
	return 0;
}