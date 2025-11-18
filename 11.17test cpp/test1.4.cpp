#include<iostream>
#include<iomanip> //强制类型转换
using namespace std;
int main()
{
	unsigned int testUnit = 65534;  //二进制表示为1 1111 1111 1111 1110
	cout << "output in unsigned int type:" << testUnit << endl; //65534
	cout << "output in char type:" << static_cast<char>(testUnit) << endl;  //不可见字符 char为1字节（8位） 截取低八位1111 1110 对于ASCII 254
	cout << "output in short type:" << static_cast<short>(testUnit) << endl;  //short 2字节 1111 1111 1111 1110 最高位是符号位表示-1,0000 0000 0000 0010 得-2.
	cout << "output in int type:" << static_cast<int>(testUnit) << endl;
	cout << "output in double type:" << static_cast<double>(testUnit) << endl;
	cout << "output in double type:" <<setprecision(4) <<static_cast<double>(testUnit) << endl;//科学记数法
	cout << "output in hex unsigned int type:" << hex << testUnit << endl;                 //十六进制
	return 0;
}