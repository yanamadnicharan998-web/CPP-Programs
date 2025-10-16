#include<iostream>
using namespace std;

class Student{
private:	
	string name;
	int age;
	
public:
	Student(string name,int age){
		//Using this pointer to differentiate between data member and parameter
		
	this->name = name;
	this->age = age;
		
			
	}
	void display(){
		
		cout<<"Name:"<<this->name<<",Age:"<<this->age<<endl;
		
	}	
	
};

int main(){
	Student s("Soma",19);
	s.display();

	return 0;
}
