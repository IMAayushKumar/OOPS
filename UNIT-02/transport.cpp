// create a base class transport with a virtual function fair derive bus,taxi and train class and calculate fare using diffrent crietria.
#include <iostream>
using namespace std;
class Transport{
public:
    virtual double calculateFare(double distance){
        return 0;
    }
};
class Bus : public Transport
{
public:
    double calculateFare(double distance) override{
        return distance * 5;
    }
};

// Taxi: base fare + rate per km
class Taxi : public Transport
{
public:
    double calculateFare(double distance) override {
        return 50 + distance * 12; 
    }
};
class Train : public Transport{
public:
    double calculateFare(double distance) override{
        return distance * 2 + 30;
    }
};

int main()
{
    double distance;
    cout << "Enter distance in km: ";
    cin >> distance;

    Transport *t; // base class pointer

    Bus bus;
    Taxi taxi;
    Train train;

    t = &bus;
    cout << "Bus fare:   Rs " << t->calculateFare(distance) << endl;

    t = &taxi;
    cout << "Taxi fare:  Rs " << t->calculateFare(distance) << endl;

    t = &train;
    cout << "Train fare: Rs " << t->calculateFare(distance) << endl;

    return 0;
}