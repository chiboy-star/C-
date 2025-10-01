#include <iostream>
using namespace std;

int main(){
    //This is a comment for a C++ code 
    /*This is a muilt lined comment for a C++
    code*/

    //basic C++ code
    cout << "Yout can use the endl(end-line) statement to start a new line"<<std::endl;
    cout << "Or you can use the new-line chacter"<< '\n';
    cout << "both work very well"<<std::endl;

    //variables
    int x;//declaration
    x=65;//Assingment
    cout << x <<std::endl; //Dsiplay
    int y = 6;//You can also combine Assingment and declaration in on line 
    //Example fo calculation that can be done with C++
    int sum = x + y;
    cout << sum <<std::endl;
    //Data types
    
    //Integer<Whole numbers>Eg;age,year,days
    int days =7;
    int year = 2024;
    int age = 21;
    //Double (number including decimal)
    double price =10.99;
    double gpa = 2.4;
    double temp = 20.4;
    //Single Character
    char grade = 'A';
    char inital = 'B';
    //Boolean (true or false)
    bool student = true;
    bool happy = false;
    bool power =false;
    bool forsale =true;
    //String (objects that represent a sequence of text)
    std::string name = "chinemerem";
    std::string day = "Monday";
    std::string food = "rice";
    cout<< name<<std::endl;

    //How to display a variable along side some text
    cout<<"hello"<<" "<<name<<"\n";
    cout<<"You are "<<age<<" years old"<<std::endl;

    //Const keyword
    //This specifies that a variable's value is constant, it tells the compiler to prevent anything from modifying it
    const double PI = 3.14195;//because of the use of const in this variable name you can no longer change the value of PI, if you were to try you would get an error
    double radius = 10;
    double circumfernce = 2 * PI * radius;
    cout<<circumfernce<<"cm";
    return 0;
}