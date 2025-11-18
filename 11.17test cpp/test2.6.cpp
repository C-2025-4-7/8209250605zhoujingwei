#include<iostream>
using namespace std;
int main()
{
	int a, b, gcd=0, lcm;
	cout << "请输入两个正整数：";
	cin >> a >> b;
	int i;
	int min_num = (a, b) ? a : b;
		for (i = 1; i <=min_num; i++) //用for循环
			if (a % i == 0 && b % i == 0)
				gcd = i;//自动更新为最大值
		cout << "最大公约数：" << gcd << endl;
		lcm = (a * b) / gcd;
		cout << "最小公倍数：" <<lcm<< endl;
		system("pause");
		return 0;
}