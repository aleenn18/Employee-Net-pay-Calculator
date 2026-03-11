#include<iostream>
#include<conio.h>
using namespace std;
class employee
{
	private:
		int emp_no, basic_pay, rent, medical, conveyance, net_pay;
		public:
			void input();
			void compute_pay();
			void print();
};
int main()
{
	employee emp;
	emp.input();
	emp.compute_pay();
	emp.print();
	getch();
	return 0;
}
void employee::input()
{
	cout<<"Enter Employee's ID:";
	cin>>emp_no;
	cout<<"Enter Employee's Basic Pay:";
	cin>>basic_pay;
	cout<<"Enter Enployee's Rent Allowance: ";
	cin>>rent;
	cout<<"Enter Enployee's Medical Allowance: ";
	cin>>medical;
	cout<<"Enter Enployee's Conveyance Allowance: ";
	cin>>conveyance;
	
}
void employee::compute_pay()
{
	rent = basic_pay*45/100;
	medical = basic_pay*15/100;
	conveyance = basic_pay*10/100;
	net_pay = basic_pay + rent + medical + conveyance;
}
void employee::print()
{
	cout<<"\nNet Pay: "<<net_pay<<endl;
}


