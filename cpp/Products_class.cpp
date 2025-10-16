#include<iostream>
using namespace std;

class Product{
	
	public:
		int a,b;  //Global scope 
		void create(){
		cin>>a>>b;	
			
		}
		void display(){
			
			cout<<"a: "<<a<<" "<<b<<" "<<"Product :"<<a*b<<endl;
		}

	
	
	
	
};

int main(){
	
	Product p1;
	p1.create();
	p1.display();
	Product p2;
	p2.create();
	p2.display();
	Product p3;
	p3.create();
	p3.display();
	
	
	
	return 0;
}
