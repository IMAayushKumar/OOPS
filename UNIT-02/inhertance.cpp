#include <bits/stdc++.h>
using namespace std;
class employee{
    public:
    int empid;
    string name;
    double salary;

    void getdata()
{
    cout<<"Enter empID:"<<endl;;
    cin>>empid;
    cout<<"Name:"<<endl;
    cin>>name;
    cout<<"salary"<<endl;
    cin>>salary;
}};
class manager:public employee{
    public:
    double bounus;
    void calculate(){
    cout<<"Bounus :"<<endl;
    cin>>bounus;
    
    }

};
int main() {

    
    return 0;
}