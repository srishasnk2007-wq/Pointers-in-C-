
#include <iostream>
using namespace std;

int main()
{
int a=10;//inizialization
int *p=&a;//pointer declaration
cout<<"Value of a:"<<a<<endl;
cout<<"Address of a:"<<&a<<endl;
cout<<"Value of pointer:"<<p<<endl;
cout<<"Value of pointer:"<<*p;//dereferency

    return 0;
}