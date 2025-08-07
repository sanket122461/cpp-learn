#include<iostream>
using namespace std;
template<class dtype>
void show(dtype a)
{
	
	cout<<endl<<a;
	
	
}
main()
{
	int i=36;
	float j=55.6;
	char k='a';
	cout<<"\n integer";
	show(i);
	cout<<"\n float";
	show(j);
	cout<<"\n character";
	show(k);
	
	
	
	
}
