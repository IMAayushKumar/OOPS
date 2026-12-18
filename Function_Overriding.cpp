#include <bits/stdc++.h>
using namespace std;
class Animal{
    public:
    virtual void sound(){
        cout<<"Animal Makes the Sound"<<endl;
    }
};
    class Dog: public Animal{ // animal is parent class and dog is the child class
        public:
        void sound(){
            cout<<"Dogs Barks"<<endl;
        }
    };
    class Cat:public Animal{
        public:
        void sound(){   // sound function is overridden
            cout<<"Cat Meow!!!"<<endl;
        }
    };

int main() {
    Animal a;
    Dog d;
    Cat c;

    cout<<"Animal: ";
    a.sound();

    cout<<"Dog: ";
    d.sound();

    cout<<"Cat: ";
    c.sound();

    cout<<"Dog through base pointer: ";
    Animal *ptr = &d;
    ptr->sound();

    cout<<"Cat through base pointer: ";
    ptr = &c;
    ptr->sound();
    
    return 0;
}
//create a base class employee with a function work derive a class manager and override the function 