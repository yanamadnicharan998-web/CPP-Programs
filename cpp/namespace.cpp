#include<iostream>
using namespace std;

namespace Math{
	
	int add(int a,int b){
		
		return a+b;
		
	}
	
}

int main(){
	
     int x,y;
     cin>>x;
     cin>>y;
	int result = Math::add(x,y);
	cout<<"\nResult:"<<result;
    
	
return 0;	
}
