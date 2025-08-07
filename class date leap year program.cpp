#include<iostream>
using namespace std;
class date
{
	private:
		int dd;
		int mm;
		int yy;
		public:
			date(){
				
			}
			date(int d,int m, int y)
			{
				dd=d;
				mm=m;
				yy=y;
				
			}
			date operator + (date);
			void display();
			
};
date date::operator + ( date d)
{
	date temp;
	int day,flag=0;
	int month=0;
	dd=dd+d.dd;
	if(day>30)
	
	{
		day=day-30;
		flag =1;
	}
	temp.dd=day;
	month=mm+d.mm;
	if(month>12)
	{
		if(flag==1)
		month=(month+1)-12;
		else
		month=month-12;
		
	}
	temp.mm=month;
	if(yy==d.yy)
	temp.yy=d.yy;
	else
	temp.yy=yy+d.yy;
	return temp;
	
} 
void date::display(void)
{
	cout<<"\n";
	cout<<"date:"<<dd;
	cout<<"month:"<<mm;
	cout<<"year:"<<yy;
}
int main()
{
	date d1,d2,d3;
	
	d1=date(30,10,10);
	d2=date(5,5,01);
	d3=d1+d2;
	d1.display();
	d2.display();
	d3.display();
	return 0;
	
}
