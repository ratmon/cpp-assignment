#include<iostream>
#include<string>
using namespace std;

class Person{
    public:

    string name;
    int age;   

};

class Teacher:public Person{
    public:
    string subject;
    


};

class Student: public Person{
    public:
    int rollno;
};

int main(){
        Student t1;
        t1.name="aman";
        t1.rollno=297;
        cout << t1.name <<endl;
        cout<< t1.rollno <<endl;

    
    return 0;


    
}
