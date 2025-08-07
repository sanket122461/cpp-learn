#include<iostream>
using namespace std;
template<class T>
class show{
	T a,b;
	public:
		show(T p,T q)
		{
			a=p;
			b=q;
		}
		void show()
		{
			cout<<"A="<<a<<"B="<<b<<endl;
			
		}
};
int main()
{
	show<int> ob(10,20);
	ob.show();
	return 0;
	
}
