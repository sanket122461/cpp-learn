#include<iostream>
using namespace std;
class complex
{
	int a,b,c;
	public:
		complex()
		{
			
		}
		void getvalue()
		{
			cout<<"enter the two  number:";
				cin>>a>>b;
				
		}
		void operator ++()
		{
			a=++a;
			b=++b;
		}
		void operator--()
{
	a=--a;
	b=--b;
	
}
void display()
{
	cout<<a<<"+\t"<<b<<"i"<<endl;
	
}
};
int main()
{
	complex ob;
	ob.getvalue();
	++ob;
	cout<<"\nincrement the compex number:";
	ob.display();
	--ob;
	cout<<"\ndecrement the complex number:";
	ob.display();
	return 0;
	
}
