#include<iostream>
using namespace std;

class laptop{
	public:
		string brand;
		float price;
		
};
int main() 
{
	laptop hp,dell;
	
	hp.brand="hp";
	hp.price=75000;
	
	dell.brand="dell";
	dell.price=65000;
	
	cout<<"hp laptop - "<<hp.brand<<"  price is : "<<hp.price<<endl;
	cout<<"dell laptop - "<<dell.brand<<"  price is : "<<dell.price<<endl;
	
	
	
}

