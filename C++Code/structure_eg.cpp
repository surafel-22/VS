#include <iostream>
#include <string>
using namespace std;

struct student {
 string first_name ;
 string last_name ;
 int id ;
};

int main (){
    student student1 ;
    student1.first_name = "Belay";
    student1.last_name = "Degu";
    student1.id = 1898;

    cout<<"student information"<<endl;
    cout<<"first name of the student : "<<student1.first_name<<endl;
    cout<<"last name of the student : "<<student1.last_name<<endl;
    cout<<"student's id : "<<student1.id<<endl;

    return 0 ;
}