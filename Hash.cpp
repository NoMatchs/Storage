#include <iostream>
#include <unordered_map>
using namespace std;
#define N 100

void test01()
{					  //101 101 101
	int a = 5 & 6;    //110 110 110
	cout << a << endl;//100 111 011

	int b = 5 | 6;
	int c = 5 ^ 6;

	cout << b << " " << c << endl;

	//00000101 00000110
	//00000101 00000110
	//00000101 00000110
	//11111010 11111001



	/*a = ~5;
	cout << a << endl;
	b = -1 << 3;
	cout << b;*/

	a >>= 2;
	cout << a << endl;
}

int st[N];

void test02()
{
	*st == 0;
	for (int i = 0; i < 3; i++)
	{
		st[++*st] = (i + 1) * 10;
	}
	cout << "Current Elememt£º" << *st << endl;
	cout << "Top Element:" << st[*st] << endl;

	if (*st)
	{
		(*st)--;
	}
	cout << "After Top Element:" << st[*st] << endl;

	*st = 0;
	cout << "Element:" << *st << endl;
}

#include <stack>

void test03()
{
	stack<int> st1, st2;
	st1.push(1);
	st2.push(2);

	cout << st2.top() << endl;

	st2 = st1;

	cout << st2.top() << endl;
}

int main()
{
	//test01();
	//test02();
	test03();
	return 0;
}