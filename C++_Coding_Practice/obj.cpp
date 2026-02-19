#include<iostream>
using namespace std;

class Employee{
    private:
    string name;
    float salary;

    public:
      Employee(){
        name = "Not Assigned";
        salary = 0.0;
    }
    //constructor
    Employee(string name, float salary){
        this->name = name;
        this->salary = salary;
    }

    string getName(){
        return name;
    }

    float getSalary(){
        return salary;
    }

    void setName(string name){
        this->name = name;
    }

    void setSalary(float salary){
        this->salary = salary;
    }

    void diplay(){
        cout<< "Employee: " << name <<endl;
        cout<< "Salary: " << salary <<endl;
    }

};

int main(){
    Employee emp;

    emp.setName("Ashish");
    emp.setSalary(50000);
    
    cout<<"Using Setter Methods: "<<endl;
    emp.diplay();

    cout<<endl;

    Employee emp2("Sarthak", 60000);
    cout<<"Using Parameterized Constructor: "<<endl;
    emp2.diplay();

    return 0;

}