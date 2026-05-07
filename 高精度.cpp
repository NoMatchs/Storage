#include <iostream>
using namespace std;
#include <string>
#include <vector>
#include <algorithm>

//高精度加法
//string addStrings(string num1, string num2)
//{
//	string result;
//	int i = num1.size() - 1;
//	int j = num2.size() - 1;
//	int carry = 0;
//
//	while (i >= 0 || j >= 0 || carry > 0)
//	{
//		int digit1 = (i >= 0) ? (num1[i] - '0') : 0;
//		int digit2 = (j >= 0) ? (num2[j] - '0') : 0;
//
//		int sum = digit1 + digit2 + carry;
//		result.push_back((sum % 10) + '0');
//
//		carry = sum / 10;
//
//		i--;
//		j--;
//	}
//
//	reverse(result.begin(), result.end());
//	return result;
//}
//
//int main()
//{
//	string num1, num2;
//
//	// 测试用例1：普通加法
//	num1 = "12342134242523352";
//	num2 = "45621522423563252";
//	cout << num1 << " + " << num2 << " = " << addStrings(num1, num2) << endl; // 输出579
//
//	return 0;
//}

//高精度减法
//bool compare(string a, string b)
//{
//	if (a.size() != b.size())
//	{
//		return a.size() > b.size();
//	}
//	return a >= b;
//}
//
//string subtract(string a, string b)
//{
//	string result;
//	reverse(a.begin(), a.end());//321 123
//	reverse(b.begin(), b.end());//123 321
//
//	int borrow = 0; // 借位;
//	for (int i = 0; i < a.size(); i++)
//	{
//		int digitA = a[i] - '0';
//		int digitB = (i < b.size()) ? (b[i] - '0') : 0;
//
//		int sub = digitA - digitB - borrow;
//		borrow = 0;
//
//		if (sub < 0)
//		{
//			sub += 10;
//			borrow++;
//		}
//
//		result.push_back(sub + '0');
//	}
//
//	while (result.size() > 1 && result.back() == '0')
//	{
//		result.pop_back();
//	}
//
//	reverse(result.begin(), result.end());
//	return result;
//}
//
//string highPrecision(string num1, string num2)
//{
//	if (num1 == num2)
//	{
//		return "0";
//	}
//	bool isNum1Bigger = compare(num1, num2);
//	if (isNum1Bigger)
//	{
//		return subtract(num1, num2);
//	}
//	else
//	{
//		return "-" + subtract(num2, num1);
//	}
//}
//
//int main()
//{
//	string num1, num2;
//
//	// 测试用例2：大数减小数（有借位）
//	num1 = "2004125463256515";
//	num2 = "1546342315745623";
//	cout << num1 << " - " << num2 << " = " << highPrecision(num1, num2) << endl; // 输出999
//
//	return 0;
//}

//高精度乘法

//string multiply(string num1, string num2) {
//	// 处理特殊情况：有一个数为0
//	if (num1 == "0" || num2 == "0") return "0";
//
//	int len1 = num1.size(), len2 = num2.size();
//	// 结果数组，长度最多为len1+len2
//	vector<int> res(len1 + len2, 0);
//
//	// 从低位到高位遍历num1的每一位
//	for (int i = len1 - 1; i >= 0; --i) {
//		int digit1 = num1[i] - '0';
//		// 从低位到高位遍历num2的每一位
//		for (int j = len2 - 1; j >= 0; --j) {
//			int digit2 = num2[j] - '0';
//			// 相乘结果累加到对应位置（i+j+1是个位，i+j是十位）
//			res[i + j + 1] += digit1 * digit2;
//			// 处理当前位的进位（进位到前一位）
//			res[i + j] += res[i + j + 1] / 10;
//			res[i + j + 1] %= 10;
//		}
//	}
//
//	// 转换为字符串，跳过前导零
//	string result;
//	int start = 0;
//	while (start < res.size() && res[start] == 0) start++; // 找到第一个非零位
//	for (int i = start; i < res.size(); ++i) {
//		result.push_back(res[i] + '0');
//	}
//
//	return result;
//}
//
//// 测试用例
//int main() {
//	string num1, num2;
//
//	// 测试1：普通乘法
//	num1 = "12324343214125"; num2 = "456544576871";
//	cout << num1 << "  " << num2 << " = " << multiply(num1, num2) << endl; // 输出56088
//
//	// 测试2：含零乘法
//	num1 = "0"; num2 = "12345";
//	cout << num1 << "  " << num2 << " = " << multiply(num1, num2) << endl; // 输出0
//
//	// 测试3：大数乘法
//	num1 = "999"; num2 = "999";
//	cout << num1 << "  " << num2 << " = " << multiply(num1, num2) << endl; // 输出998001
//
//	// 测试4：不等长乘法
//	num1 = "1234"; num2 = "56";
//	cout << num1 << "  " << num2 << " = " << multiply(num1, num2) << endl; // 输出69104
//
//	return 0;
//}

//高精度除法
//pair<string, int> divideBigIntByInt(string num, int divisor)
//{
//	string quotient;
//	int remainder = 0;
//
//	for (char c : num)
//	{
//		int digit = c - '0';
//		remainder = remainder * 10 + digit;
//
//		int q = remainder / divisor;
//		quotient.push_back(q + '0');
//		remainder %= divisor;
//	}
//	size_t start = quotient.find_first_not_of('0');
//	if (start == string::npos)
//	{
//		quotient = "0";
//	}
//	else
//	{
//		quotient = quotient.substr(start);
//	}
//	return { quotient,remainder };
//}
//int main()
//{
//	string num1 = "123456";
//	int divisor1 = 12;
//	auto [q1, r1] = divideBigIntByInt(num1, divisor1);
//	cout << num1 << " / " << divisor1 << " = " << q1 << " 余 " << r1 << endl; // 10288 余 0
//
//	string num2 = "999999";
//	int divisor2 = 7;
//	auto [q2, r2] = divideBigIntByInt(num2, divisor2);
//	cout << num2 << " / " << divisor2 << " = " << q2 << " 余 " << r2 << endl; // 142857 余 0
//
//	string num3 = "100000";
//	int divisor3 = 3;
//	auto [q3, r3] = divideBigIntByInt(num3, divisor3);
//	cout << num3 << " / " << divisor3 << " = " << q3 << " 余 " << r3 << endl; // 33333 余 1
//
//	string num4 = "0";
//	int divisor4 = 5;
//	auto [q4, r4] = divideBigIntByInt(num4, divisor4);
//	cout << num4 << " / " << divisor4 << " = " << q4 << " 余 " << r4 << endl; // 0 余 0
//	return 0;
//}