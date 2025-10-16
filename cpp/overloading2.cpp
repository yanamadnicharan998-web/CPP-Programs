#include<iostream>
using namespace std;
  
  void display(int num)
  {
  	cout<<"displaying int:"<<num<< endl;
  	
  }
  void display(double num)
  {
  	cout<<"display double:"<<num<<endl;
  	
  }
  void display(int num1, int num2)
  {
  	
  	cout<<"display two ints:"<<num1<<" and "<<num2<<endl;
	    }
	    
	    int main()
	    {
	    	display(20);
	    	display(6.7);
	    	display(2,4);
	    	return 0;
		}
	    
