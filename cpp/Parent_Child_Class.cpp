#include<iostream>
#include<string>
using namespace std;
class Parent{
protected:
	int x;//Protected member
public:
	void setx(int val) {
		x = val;
	}	
	
	
};
class Child : public Parent{
public:
	void display(){
	 
		cout<<"x = "<<x<<endl; // Accesible in derived class
		
	}	
	
	
};

int main(){
	Child C1;
	C1.setx(20);
	C1.display();
	//obj.x = 30; // not allowed (protected)
	
	
	
return 0;	
}
