#include<iostream>
#include<string>
using namespace std;

//class Teacher{
//private:
    //double salary;

//public:
    //properties/attributes
 //non parameterized
    //Teacher(){
       // dept="Computer Science";
    //}

    //parameterized
    //Teacher(string name,string dept,string subject,double salary){
        //this->name=name;
        //this->dept=dept;
        //this->subject=subject;
        //this->salary=salary;

    //}

        //copy constructor 
    //Teacher(Teacher &orgObj) {
       // cout<<"I am copy constructor....\n"; 
          //  this->dept=orgObj.name;
            //this->dept=orgObj.dept;
           // this->subject=orgObj.subject;
            //this->salary=orgObj.salary;
        //} 

    
    //string name;
    //string dept;
   // string subject;
    

    //methods/member function
//    void changedept(string newdept){
//        dept=newdept;
 //   }
    //setter function 
    //    void setsalary(double s)
   //      salary=s;
    //    
    //    getter function 
    //    double getsalary(){
      //   return salary;
    //       }

//    void getInfo(){
//        cout<<"name:"<<name<<endl;
//        cout<<"Subject:"<<subject<<endl;
  //      cout<<"dept:"<<dept<<endl;
  //  }





//};

class Student{
    public:
    string name;
    double* cgpaptr;

    Student(string name,double cgpa){
        this->name=name;
        cgpaptr=new double;
        *cgpaptr=cgpa;
    }

    void getInfo(){
        cout<<"name:"<<name<<endl;
        cout<<"cgpa:"<<*cgpaptr<<endl;
    }
    //destructor
    ~Student(){
        cout<<"Hi,I delete everything\n";
        delete cgpaptr;
        

    }

};

int main()
{
//    Teacher t1("Ayush","ComputerScince","C++",2500);//constructor call
//      t1.getInfo();

//    Teacher t2(t1);//default copy constructor -invoke
//    t2.getInfo();





    //t1.name="Ayush";
    //t1.dept="computer science";
    //t1.subject="c++";
    //t1.setsalary(25000);

    //cout<<t1.name<<endl;
    //cout<<t1.getsalary()<<endl;
    //cout<<t1.subject<<endl;


    Student s1("Ayush",8.9);
    s1.getInfo();
    


    return 0;
}
