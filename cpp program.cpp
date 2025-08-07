//variable declaration:
//1)the process of specifying the variable name and its type is called variable declaration.
//int(20,50,1000 etc)
//float(20.5,16.87 etc)
//char('a''6''#' etc)
//string("pakistan" etc)
//2)all variable must be declared before they are used in the program.
//3)the variable declaration provides information to the compiler about the variable.
//4)the compiler uses the  declaration to determine how much memory is needed for each variable.
//5)syntax example:int marks ;
//data_type variable_name;
//data_type :it indicates type of data that can be stored in a variable.
//value:it is the initial value stored in the variable. 
//variable_name:it refers to the memory location to of the variable.
//variable of the same type can be declared.
//in seperate statements:
//int length;
//int width;
//in the same statement
//int length,width;
//variable different types must be defined in seperate statement
//int marks;
//int average;
//int grade; 
/*
#include<iostream>
using namespace std;
int main()
{
	int a;
	a=20;
	float b=20.3;
	char a123='a';
	float c;
	int _c,_d45,e;//multiple declaration
	cout<<b<<endl;
	return 0;
}
*/
//type of varoable
//1)local variable
//2)instance variable
//3)static variable
//local variable:a variable define within a block or method or constructor is called local variable.
//instance variable:instance variable are non static variable and are declared in a class outside any meethod ,constructor or block.
//static variable:static variable are also known as class variable.
//synatx for static and instancee variable:

/*class example
{
static int ;//static variable
int b;//instance variable
}
*/
//variable initialization:
//the process of assigning values to a variable at the time of declaration is called variable initialization.
//2)symbol= is used to initialize a variable.
//3)a single variable names must appear left side of the =symbol.
//4)garbaage value:
//if a variable declared but not initialized ,it may contain meaningless data.
//produce unexpected results in some computations.
//all variable should be initialised to avoid this problem.
//syntax:
//type_name variable =value;
//example
//int n=1100;
//int x=50,y=60;
//types of variable iniitializatin:2 types
//1)static initialization:
//here the variable is assigned a value in advance.this variable then acts as a constant
//2)dynamic initialization:
//here,the variable is assigned a value at the run time.the value of this variable can be altered every time the program is run.
//morever,dynamic initialization is of 3 kinds i.e
//unordered dynamic initialization
//partially -ordered dynamic initialization
//ordered dynamic initialization
/*
#include<iostream>
using namespace std;
int main()
{
	int var1=5;
	int var2(10);
	int var3{110};
	cout<<"method of variable1:"<<var1<<endl;
	cout<<"method of variable2:"<<var2<<endl;
	cout<<"method of variable3:"<<var3<<endl;
	return 0;
	
}
comments:
1)explanatory lines of a program that help user to understand the source code.
2)make program easy to read and modify.
3)are ignored by the compiler.
4)can be added anywhere in the program.
5)comments can be added in program in two ways:
1)single line comments
2)multiline comments
single line comments:

1)begin with // and continue to the end of line.
multi-line comments:
1)begin /* and end with asteric power slash.
2)can span multiple lines.
3)can also be used as a single line comment
*/
//char literal
/*
#include <iostream>
using namespace std;
int main()
{
	char letter;
	letter=66;
	cout<<letter<<endl;
	letter=67;
	cout<<letter<<endl;
	return 0;
	
 } 
 //string literals:
 #include<iostream>
 using namespace std;
 int main()
 {
 	int number;
 	number =20;
 	cout<<"the number is "<<number<<endl;
	number=30;
	cout<<"now the number is " <<number<<endl;
	return 0;
	}
size of operator:
1)the size of operator gives the size in number of bytes of any data type or variable.
2)when applied to variable name or constant,the number of bytes used to store the specific type of variable or constant is returned 	
3)syntax:
sizeof(operand);  the operand can be variable or a constant
example:
int n;//variable of declaration
cout<<sizeof(n);   //occupies of 4 bytes.
*/
#include<iostream>
using namespace std;
int main()
{
	cout<<"size of char="<<sizeof(char)<<endl;
	cout<<"size of int="<<sizeof(int)<<endl;
	cout<<"size of short int="<<sizeof(short int)<<endl;
	cout<<"size of long int="<<sizeof(long int)<<endl;
	cout<<"size of long"<<sizeof(long)<<endl;
	cout<<"size of long long int="<<sizeof(long long int)<<endl;
	cout<<"size of float="<<sizeof(float)<<endl;
	cout<<"size of double="<<sizeof(double)<<endl;
	return 0;
	
}
		
	

 
