#include <stdio.h>
#include <iostream>
#include <string>
#include <stdlib.h>
using namespace std;


class building{
    private:
        int square;
    public:
        building() { 
            cout<<"non constructor"<<endl;
        }
        building() {
            square = 0;
            cout<<"constructor called"<<endl;
        }
        ~building() {
            cout<<"destructor called"<<endl;
        }
    virtual void input() {
        cout<<"enter square: ";
        cin>>square;
    }
    virtual void output() {
        cout<<"square: "<<square<<endl;
    }
    virtual void printInfo() const{
        cout<<"info about building: "<<square<<endl;
    }   
    int getSquare() const { return square; }   
};

class residential_building: public building{
    private: 
        int rooms; 
    public:
        int windows;
        residential_building() {
            rooms = 0;
            cout<<"residential constructor called"<<endl;
        }
        residential_building() {
            cout<<"residential non constructor"<<endl;
        }
        ~residential_building() {
            cout<<"residential destructor called"<<endl;
        }
    void input() {
        cout<<"enter number of rooms: ";
        cin>>rooms;
    }
    void output() {
        cout<<"number of rooms: "<<rooms<<endl;
    }
    void printInfo() const{
        cout<<"info about building: "<<rooms<<endl;
    }   
    int getRooms() const { return rooms; }
};

class home: public residential_building{
    private:
        int people;
        
    public:
        int pets;
        home() {
            cout<<"home non constructor"<<endl;
        }
        home() {
            people = 0;
            cout<<"home constructor called"<<endl;
        }
        ~home() {
            cout<<"home destructor called"<<endl;
        }
    void input() {
        cout<<"enter cout of people: ";
        cin>>people;
    }
    void output() {
        cout<<"count of people: "<<people<<endl;
    }
    int cout_items(){
        cout<<"cout residents: "<<people+pets;
        return people+pets;
    }
    void printInfo() const{
        cout<<"info about building: "<<people<<endl;
    }   
    int getPeople() const { return people; }
};

int main() {
    
    

    return 0;
}
