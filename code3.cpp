#include<iostream.h>
using namespace std;
Class student{
public:
    int a, int b;
    a = b;
    cout<<"The A is equal to B";
}
Class marks: public student{
private:
    int c, int d;
    c = d;
    cout<<"The C is equal to D";    
}
int main(){
    student.a();
    marks.c();
    return 0;
}