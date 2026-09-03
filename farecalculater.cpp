#include<iostream>
using namespace std;

class Ride{
    public:
        virtual double calculateFare(double distance)=0;
        virtual void rideType()=0;

};

    class MiniRide:public Ride{
        public:
            double calculateFare(double distance) override{
                return distance*10;
            }
            void rideType(){
                cout<<"Mini Ride\n";

            }
    };

    class PrimeRide:public Ride{
        public:
        double calculateFare(double distance)override
        {
            return distance*15;

        }
        void rideType()
        {
            cout<<"Prime Ride\n";
        }
    };

    int main()
    {
        Ride*ride;

        MiniRide mini;
        PrimeRide prime;
        

        ride=&mini;
        ride->rideType();
        cout<<"Fare:"<<ride->calculateFare(5)<<endl;

        ride=&prime;
        ride->rideType();
        cout<<"Fare:"<<ride->calculateFare(5)<<endl;

        return 0;

    }