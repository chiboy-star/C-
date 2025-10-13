#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    // Complete the code.
    int a = 3;
    long b = 12345678912345;
    char c = 'a';
    float d = 334.23;
    double e = 14049.30493;
    //
    cout <<a<<endl;
    cout <<b<<endl;
    cout <<c<<endl;
    cout <<d<<endl;
    cout <<e<<endl;
    //This is another way to print out values
    printf("%d %ld", a,b);
    //This can be used to take in user input
    scanf("%c %lf", &c, &e);
    return 0;
}




