#include <iostream>
using namespace std;
class car{
	public:
	string brand,model;
	int mileage=0;
	void driven(int distance){
		mileage+=distance;
	}
	void show_data(){
		cout <<"brand: " <<brand <<endl;
		cout <<"model: " <<model <<endln;
		cout <<"distance driven:" << milaeage<<"miles"<<endln;
	}
	int main(){
		car my_car;
		my_car.brand="honda";
		my_car.model="accord";
		my_car.driven(50);
		my_car.show_data();
		return 0;
	}
};
