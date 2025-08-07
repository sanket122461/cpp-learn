#include<iostream>
using namespace std;
class vector
{
	
	public:
		int a,b;
		vector()
		{
			a=0;
			b=0;
		}
		vector(int,int);
		vector operator +(vector);
		
};
vector ::vector(int x,int y)
{
	
	a=x;
	b=y;
}
vector vector::operator +(vector obj)
{
	vector temp;
	temp.a=a+obj.a;
	temp.b=b+obj.b;
	return temp;
	
	
}
int main()
{
	
	vector v1(10,20);
	vector v2(1,2);
	vector v3;
	v3=v1+v2;
	cout<<"the vector addition is...";
	cout<<v3.a<<"and"<<v3.b;
	return 0;
	
	
}
