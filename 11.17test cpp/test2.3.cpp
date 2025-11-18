#include<iostream>
using namespace std;
int main()
{
	float a, b, c,P;
	cout << "请输入三条边长：";
	cin >> a >> b >> c;
	if (a < b + c && b < a + c && c < a + b)
	{
		cout << "三边可以构成三角形" << endl;
	}
	else {
		cout << "三边不能构成三角形" << endl;
		system("pause");
		return 1;
	}
	if (a == b || a == c || b == c)
	{
		cout << "该三角形是等腰三角形" << endl;
	}
	else {
		cout << "该三角形不是等腰三角形" << endl;
	}
	cout << "该三角形周长为：";
	P = a + b + c;
	cout << P << endl;
	system("pause");
	return 0;
}