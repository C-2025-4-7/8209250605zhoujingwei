#include<iostream>
using namespace std;
int main()
{
	const float p = 0.8;
	float total, a;
	int d=1, cnt=2, next, sum=2;
	while (1) {
		next = 2 * cnt;
		if (sum + next > 100)break;
		sum += next;
		cnt = next;
		d++;
	}
	total = sum * p;
	a = total / d;
	cout << "ÈÕ¾ù£º" << a << "Ôª" << endl;
	system("pause");
	return 0;
}