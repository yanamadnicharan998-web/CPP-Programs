#include<iostream>
using namespace std;

int main(){
	
	cout<<"\n-----Multiplication table-----\n";
	int n,m;
	cout<<"\nEnter the upto number for table:";
	cin>>n;
	cout<<"\nEnter a number for multiplication:-\n";
	cin>>m;
	for(int i=1;i<=n;i++){
		
	cout<<m<<"x"<<i<<"="<<i*m<<endl;
		
		
	}
		
	
	
	return 0;
}
