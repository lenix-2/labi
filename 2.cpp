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
    void input_square() {
        cout<<"enter square: ";
        cin>>square;
    }
    void output_square() {
        cout<<"square: "<<square<<endl;
    }
};

class residential_building: public building{
    private: 
        int rooms;
        int windows;
    public:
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
    void input_rooms() {
        cout<<"enter number of rooms: ";
        cin>>rooms;
    }
    void output_rooms() {
        cout<<"number of rooms: "<<rooms<<endl;
    }
    int cout_items(){
        cout<<"cout object: "<<rooms+windows;
        return rooms+windows;
    }
};

class home: public residential_building{
    private:
        int people;
        int pets;
    public:
        home() {
            people = 0;
            cout<<"home constructor called"<<endl;
        }
        home() {
            cout<<"home non constructor"<<endl;
        }
        ~home() {
            cout<<"home destructor called"<<endl;
        }
    void input_people() {
        cout<<"enter cout of people: ";
        cin>>people;
    }
    void output_people() {
        cout<<"count of people: "<<people<<endl;
    }
    int cout_items(){
        cout<<"cout residents: "<<people+pets;
        return people+pets;
    }
};

int main() {
    
    

    return 0;
}