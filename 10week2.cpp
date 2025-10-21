# include <iostream>
using namespace std;
template <class T>
class calculator{
	private:
		T num1,num2;
	public:
		calculator(T n1,T n2)
		{
			num1=n1;
			num2=n2;
		}
		T add()
		{
			return num1+num2;
		}
		T subtract()
		{
			return num1-num2;
		}
		T multiply()
		{
			return num1*num2;
		}
		T divide()
		{
			if(num2!=0)
			return num1/num2;
			else
			cout<<"error!divison by zero"<<endl;
		}
};		
T add(){return num+1 num2;} 
T subtract(){ return num1 - num2;}
T multiply(){ return num1 * num2;}
T divide(){ return num1 % num2;}
int main()
{
	calculator <int> intcalc(20,25);
	cout <<"int caculation :"<< endl;
	cout <<"addition = "<<  intcalc.add()endl;
	cout <<"subtraction = "<<  intcalc.subtact()endl;
	cout <<"multipication = "<<  intcalc.multiply()endl;
	cout <<"division = "<<  intcalc.didvide()endl;
	cout <<"..................................." <<endl;
}
	calculator <double> doublecalc(20.5, 25.2);
	cout <<"double caculation :"<< endl;
	cout <<"addition = "<<  doublecalc.add()endl;
	cout <<"subtraction = "<<  doublecalc.subtact()endl;
	cout <<"multipication = "<<  doublecalc.multiply()endl;
	cout <<"division = "<<  doublecalc.didvide()endl;
	cout <<"..................................." <<endl;
	return 0;
}
