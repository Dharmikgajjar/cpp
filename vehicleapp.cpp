#include <iostream>
#include <string>
using namespace std;
 
class vehicle{
    private:
    int vehicleid;
    string manufacturer;
    string model;
    int year;
    

   static int totalvehicles;
    public:
   vehicle(int id=0, string ma="", string mo="", int yr=0) {
    vehicleid = id;
    manufacturer = ma;
    model = mo;
    year = yr;
    totalvehicles++;        
    }
    ~vehicle() { 
        totalvehicles--; 
    }

    

  
    int getid() const{ 
    return vehicleid; 
    }
    string getmanufacturer() { 
        return manufacturer; 
    }
    void setid(int id) { 
        vehicleid = id; 
    }
    
    void setmanufacturer(string m) {
         manufacturer = m; 
        }

    virtual void print() const {
        cout << "id: " << vehicleid << "| manufacturer: " << manufacturer << "| model: " << model << "| year: " << year << endl;
    }

    static int gettotalvehicles() {
        return totalvehicles; 
    }
};
int vehicle::totalvehicles = 0;


class car : public vehicle {
    string fueltype;
public:
    car(int id, string ma, string mo, int yr, string fuel)
        : vehicle(id, ma, mo, yr) {
            fueltype=fuel;
        }
    void print()  {
        vehicle::print();
        cout << "fuel type: " << fueltype << endl;
    }
};


class electriccar : public car {
    int batterycapacity;
public:
    electriccar(int id, string ma, string mo, int yr, string fuel, int battery)
        : car(id, ma, mo, yr, fuel) {
            batterycapacity=battery;
        }
    void print() {
        car::print();
        cout << "battery capacity : " << batterycapacity << endl;
    }
};


class sportscar : public electriccar {
    int topspeed;
public:
    sportscar(int id, string ma, string mo, int yr, string fuel, int battery, int speed)
        : electriccar(id, ma, mo, yr, fuel, battery)  {
            topspeed=speed;
        }
    void print()  {
        electriccar::print();
        cout << "Top Speed: " << topspeed << endl;
    }
};


class aircraft {
protected:
    int flightrange;
public:
    aircraft(int range=0)   {
        flightrange=range;
    }
};

class flyingcar : public car, public aircraft {
public:
    flyingcar(int id, string ma, string mo, int yr, string fuel, int range)
        : car(id, ma, mo, yr, fuel),aircraft(range) {
             
        }
    void print()  {
        car::print();
        cout << "flight Range: " << flightrange << endl;
    }
};


class sedan : public car {
public:
    sedan(int id, string ma, string mo, int yr, string fuel)
        : car(id, ma, mo, yr, fuel) {

        }
};

class suv : public car {
public:
    suv(int id, string ma, string mo, int yr, string fuel)
        : car(id, ma, mo, yr, fuel) {

        }
};


class vehicleregistry {
    vehicle vehicles[100];
    int count;

public:
    vehicleregistry() : count(0) {
        
    }

    void addvehicle(const vehicle& v) {
        if (count < 100) {
            vehicles[count++] = v;
        } 
    }

    void print() const {
        for (int i = 0; i < count; i++) {
            vehicles[i].print();
        }
    }

    void searchByid(int id) const {
        for (int i = 0; i < count; i++) {
            if (vehicles[i].getid() == id) {
                vehicles[i].print();
                return;
            }
        }
        cout << "Vehicle not found" << endl;
    }
};


int main() {
    vehicleregistry registry;
    int choice;
    do {
        cout << "1. Add vehicle\n2. View all\n3. Search by id\n4. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            int id, year;
            string ma, mo, fuel;

            cout << "Enter id: ";
            cin >> id;

            cout << "Enter manufacturer: ";
            cin >> ma;

            cout << "Enter model: ";
            cin >> mo;

            cout << "Enter year: ";
            cin >> year;

            cout << "Enter fuel type: ";
            cin >> fuel;

            car c(id, ma, mo, year, fuel);
            registry.addvehicle(c);

            cout << "Vehicle added\n";
        }

        else if (choice == 2) {
            registry.print();
        }

        else if (choice == 3) {
            int id;
            cout << "Enter id: ";
            cin >> id;
            registry.searchByid(id);
        }

    } while (choice != 4);

    return 0;
}