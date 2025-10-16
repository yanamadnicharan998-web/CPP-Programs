#include<iostream>
using namespace std;

inline int square(int x){return x*x;}

int main(){
  cout<<"Square of 5 is:"<<square(5)<<endl;	
	
	
	return 0;
}

//instead of making a real function call,the compiler replaces square(5) with 5*5.
