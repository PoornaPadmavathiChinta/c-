#include <iostream>
using namespce std;
calss parent{
	public:
		parent(){
			cout <<"parent class constructor\n"
		}
        ~parent(){
        	cout <<"parent class destructor\n"
		}
};
calss child{
	public:
		child(){
			cout <<"child class constructor\n"
		}
        ~child(){
        	cout <<"child class destructor\n"
		}
};
int main(){
parent p;
child c;
return 0;
}
