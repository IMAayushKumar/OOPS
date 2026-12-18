// #include <iostream>
// using namespace std;

// int main()
// {
//     double salary = 20000.0;
//     double &newSalary = salary;
//     newSalary =salary+ (salary * 0.10);
//     cout << "Updated salary will be : " << newSalary << endl;
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
int main() {
double salary=10000.0;
double *newSalary=&salary;
*newSalary=*newSalary+(*newSalary *10/100);
cout<<"Updated Salary:"<<salary<<endl;


    
    return 0;
}

