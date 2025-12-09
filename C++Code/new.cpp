#include <iostream>
using namespace std;

void main_menu () ;
void login_menu () ;
void signup_menu () ;
int main() {
cout<<"welcome to sis \n";
cout<<"select one option ?\n";
main_menu() ;
return 0 ;
}
void main_menu() {
cout<<"1 . Login \n";
cout<<"2 . No account ? Sign up\n" ;
cout<<"3 . Exit \n" ;
char choice ;
cin>>choice;
if (choice == '1'){
    login_menu();
    cout<<"you seleceted 1 .\n";
}
else if (choice == '2'){
    cout<<"you seleceted 2 .\n";
    signup_menu();
}
else if (choice == '3'){
    cout<<"you seleceted 3 .\n";
}
else{
    cout << "you selected a wrong number. \n";
}
}
void login_menu (){
    cout << "\n ================== \n" ;
    string username ,password ;
    cout << "enter username \n";
    cin >> username ;
    cout << "enter your password \n";
    cin >>password ;
 if(username == "user" && password == "123"){
        cout << "You entered wrong a username or password \n" ;
    }
 else {
        cout<< "incorrect username or password\n" ;
    }


}
void signup_menu () {

cout <<"==========sign up==========\n " ;
string first_name, last_name, gender ;
short age ;
float cgpa ;
}