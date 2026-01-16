#include <iostream>
using namespace std;


int twoTimes(int inputValue) 
{
	int product = 0;
	product = 2 * inputValue;
	return product;
}

int main()
{
	int twoDozen = twoTimes(12);
	cout << "Juan 12*2=" <<twoDozen<< endl;
	return(0);
}