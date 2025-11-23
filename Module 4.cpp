// Module 4.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;


int main()
{
	int num;
	cout << "Enter Number: ";
	cin >> num;

	int result = (num > 0 && num % 2 == 0) ? (num << 2) : (num >> 2);

	cout << "Result: " << result;

}