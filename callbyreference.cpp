#include <iostream>
using namespace std;
int swap(int *x, int *y)
{
	int *temp = x;
	*x = *y;
	*y = temp;
}
int main()
{
	int a = 10, b= 20;
	cout <<"before swapping a =" <<a <<"b = " << b <<"\n";
	swap(a,b);
	cout <<"after swapping a =" <<a <<"b = " << b <<"\n";
	return 0;
}
