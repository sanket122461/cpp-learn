#include<iostream>
#include<conio.h>
using namespace std;
template<class T>
class show
{
	T a,b;
	public:
		show(T p,T q)
		{
			a=p;
			b=q;
		}
		int show()
		{
			cout<<"A="<<a<<endl<<"B="<<b<<endl;
			
		}
		
		};
		int main()
		{
			show<int> ob(10,20);
			ob.show();
			getch();
			return 0;
			
		}

