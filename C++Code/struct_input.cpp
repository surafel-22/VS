#include <iostream>
#include <string>
using namespace std;

struct student {
 string first_name ;
 string last_name ;
 int id ;
};

int main(){
student student1;
cout<<"enter student details : "<<endl;
cout<<"enter first name : "<<endl;
cin>>student1.first_name;
getline(cin,student1.first_name);
cout<<"enter last name : "<<endl;
cin>>student1.last_name;
getline(cin,student1.last_name);
cout<<"enter id : "<<endl;
cin>>student1.id;

//string full_name = student1.first_name + " " + student1.last_name;
cout<<"student informaton "<<endl;
cout<<"student first name : "<< student1.first_name <<endl;
cout<<"student last name : "<< student1.last_name <<endl;
cout<<"student id : "<<student1.id<<endl;

return 0 ;


}