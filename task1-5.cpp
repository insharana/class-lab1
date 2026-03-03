#include<iostream>
using namespace std;

class course 
{
public:
	virtual int duration() const= 0;
	virtual ~course(){}
};

class onlinecourse :public course
{
public:
	int weeks;
	int hoursperweek;
    onlinecourse(int w,int h) 
	{
		weeks=w;
		hoursperweek=h;
	}
	int duration() const override 
	{
		return weeks * hoursperweek;
	}
};
class offlineclass :public course 
{
public:
	int months;
	int hoursperday;
	offlineclass(int m, int d) 
	{
		 months=m;
		 hoursperday=d;
	}
	int duration() const override 
	{
		return months * 30 * hoursperday;
	}
};

int main() 
{
	onlinecourse oc1(8, 5);
	offlineclass ofc1(5, 4);

	cout << "Online course duration : " << oc1.duration() << endl;
	cout << "Offlineclass duration :" << ofc1.duration() << endl;

}