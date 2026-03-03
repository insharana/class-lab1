#include <iostream>
using namespace std;

class employee {
public:
    virtual double calculateSalary() const = 0;
   virtual ~employee() {}
};

class fulltimeemployee : public employee 
{
    double fixedSalary;
public:
    
    fulltimeemployee(double s) 
    {
        fixedSalary=s;
    }
    double calculateSalary() const override
    {
        return fixedSalary;
    }
};

class parttimeemployee : public employee 
{
private:
    int hoursWorked;
    double hourlyRate;
public:
    parttimeemployee(int h, double r)
    {
        hoursWorked=h;
        hourlyRate = r;
    }
    double calculateSalary()  const override
    {
       return hoursWorked * hourlyRate;
    }
};

int main() {
    fulltimeemployee fte1(5000);
    parttimeemployee pte1(40, 20);

   cout << "Full-Time Salary: $" << fte1.calculateSalary() << endl;
   cout << "Part-Time Salary: $" << pte1.calculateSalary() << endl;

   return 0;
}