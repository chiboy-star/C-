#include <iostream>
#include <vector>
#include <string> // required for std::string and std::getline


typedef std::string string_t;
using numebr_t  = int;

namespace first{
    int x = 3;
}

namespace second{
    int x = 2;
}

int main(){
    //This is a comment for a C++ code 
    /*This is a muilt lined comment for a C++
    code*/

    //basic C++ code
    std::cout << "Yout can use the endl(end-line) statement to start a new line"<<std::endl;
    std::cout << "Or you can use the new-line chacter"<< '\n';
    std::cout << "both work very well"<<std::endl;

    //variables
    int x;//declaration
    x=65;//Assingment
    std::cout << x <<std::endl; //Dsiplay
    int y = 6;//You can also combine Assingment and declaration in on line 
    //Example fo calculation that can be done with C++
    int sum = x + y;
    std::cout << sum <<std::endl;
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
    std::cout<< name<<std::endl;

    //How to display a variable along side some text
    std::cout<<"hello"<<" "<<name<<"\n";
    std::cout<<"You are "<<age<<" years old"<<std::endl;

    //Const keyword
    //This specifies that a variable's value is constant, it tells the compiler to prevent anything from modifying it
    const double PI = 3.14195;//because of the use of const in this variable name you can no longer change the value of PI, if you were to try you would get an error
    double radius = 10;
    double circumfernce = 2 * PI * radius;
    std::cout<<circumfernce<<"cm"<<std::endl;

    //Namespace keyword
    std::cout << first::x<<std::endl;
    std::cout <<second::x<<std::endl;

    //Typeded keyword
    string_t this_is_a_string = "Boy i like using typedef";
    std::cout <<"Boy oh "<<this_is_a_string<<std:: endl;
    //Using keyword
    numebr_t amount_in_account = 3000;
    std::cout<<"Im so broke i only have "<<amount_in_account<<" in my account"<<std::endl;

    //Arithmatic Operations
    int students = 20;
    //Addition
    students = students + 1;
    students+=1;
    students++;
    //Subtraction
    students = students - 1;
    students-=1;
    students--;
    std::cout<<student<<std::endl;
    //Multiplication
    students = students * 2;
    students*=2;
    //Division
    students = students / 2 ;
    students/=2;
    //Modulse operator
    int remainder = students % 3;

    //type conversion
    int correct = 8;
    int questions = 10;
    double score =correct/(double)questions*100;

    //User input
    //declearation of variables
    int myage;
    std::string myname;
    std::string myfullname;
    //collection of user input
    std::cout<<"What is your name: ";
    std::cin>>myname;
    std::cout<<"What is your age: ";
    std::cin>>myage;
    std::cout<<"Now what is your full name: ";
    std::getline(std::cin>>std::ws, myfullname);
    //printing out user input
    std::cout<<"Your name is "<<myname<<std::endl;
    std::cout<<"Your age is "<<myage<<std::endl;
    std::cout<<"Your Full name is "<<myfullname<<std::endl;
    return 0;
}