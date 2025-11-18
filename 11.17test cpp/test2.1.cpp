#include<iostream>
using namespace std;
int main()
{
	char input;     //命名为input
	cout <<"请输入一个字母:" <<endl;
	cin >> input;
	if (input >= 'a' && input <= 'z') //a~z
	{
		cout << (char)(input - 32) << endl;
	}
	else {
		cout << (int)(input + 1) << endl;
	}
	system("pause");
	return 0;
}