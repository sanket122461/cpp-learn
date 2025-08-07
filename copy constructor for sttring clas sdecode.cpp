#include<iostream>
#include<cstring>

using namespace std;

class string
{
	private:
		char*s;
		public:
			string(const char*str = NULL);
			~string()
			{
			   delete[]s;
			   	
			}
			void print()
			{
				cout<<s<<endl;
			}
};
   string::string(const char* str)
{
	int size=strlen(str);
	s=new char*(size +1)
	strcpy(s,str);
}
int main()

{
	string str1("india");
	string str2=str1;
	cout<<"original string";
	str1.print();
	cout<<"the use of the copy string ";
	str2.print();
	return 0;
	
	
}
