#include<iostream>
#include<iomanip>
using namespace std;
class person
{
	private:
		double age;
		public:
			char description[20];
			
			person()
			{
				age=0;
				description[0]="\0";
				
			}
			person(double val,char*desc)
			{
				age=val;
				strcpy(description,desc);
			}
			void input_data()
			{
				cout<<"enter the age:";
				cin>>age;
				if(age<0)
				throw person(age,"negative value of age 1");
				cout<<"enter the age:";
				
					
				
			}
		
};
int main()
{
	person p;
	try
	{
		p.input_data();
	}
	catch(person obj)
	{
		cout<<"exception occured!!!";
		cout<<"error description:"<<obj.description;
		return 0;
		
	}
}
