#include<iostream>
using namespace std;
int main()
{
	float V, r, h;
	const float Pi = 3.14;
	cout << "请输入圆锥底的半径r=";
	cin >> r;
	cout << "请输入圆锥的高h=";
	cin >> h;
	cout << "圆锥的体积V=";
	V = (1.0 / 3) * Pi * r * r * h; //1/3会被取整为0！虽然程序可以运行，但最后结果始终为0。
	cout << V << endl;
	return 0;
}