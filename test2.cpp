#include <iostream>
//This called a comment
using namespace std;
//For every C++ code that you write it must end with a semicolon
int main(){
    cout<<"      * "<<endl;
    cout<<"     * *"<<endl;
    cout<<"    *   *"<<endl;
    cout<<"    *****"<<endl;
    cout<<"   *     *"<<endl;
    cout<<"  *       *"<<endl;
    cout<<" *         *"<<endl;
    double r;
    cout<<"What is the radius of the circle: ";
    cin >> r;
    double PI = 3.142;
    double area = PI *(r*r);
    cout<<"The area if the circle is "<<area<<endl;
    return 0;
}