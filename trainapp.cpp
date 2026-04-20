#include <iostream>
#include <string>
using namespace std;
 
class train{
    private:
    int trainnumber;
    string trainname;
    string source;
    string destination;
    string traintime;

   static int trainc;

   public:
    train(){
        trainnumber =0;
        trainname="";
        source="";
        destination="";
        traintime="";
        trainc++;
    }
        ~train(){
            trainc--;
        }

        int gettrainn(){
            return trainnumber;
        }
        string gettrainname(){
            return trainname;
        }
        string getsource(){
            return source;
        }
        string getdestination(){
            return destination;
        }
        string gettraintime(){
            return traintime;
        }
        void settrainnumber(int n){
            trainnumber=n;
        }
        void settrainname(string tn){
            trainname=tn;
        }
        void setsource(string s){
            source=s;
        }
        void setdestination(string d){
            destination=d;
        }
        void settraintime(string tt){
            traintime=tt;
        }
        void inputtraindetails(){
            cout << "Enter Train Number: ";
            cin >> trainnumber;
            cout << "Enter Train Name: ";
            getline(cin, trainname);

            cout << "Enter Source: ";
            getline(cin, source);

            cout << "Enter Destination: ";
            getline(cin, destination);

            cout << "Enter Train Time: ";
            getline(cin, traintime);
            }
            void traindetails() {
            cout << "Train number: " << trainnumber << endl;
            cout << "Train name: " << trainname << endl;
            cout << "Source: " << source << endl;
            cout << "Destination: " << destination << endl;
            cout << "Train Time: " << traintime << endl;
            }

   
            static int gettrainc() {
            return trainc;
            }
        };
        int train::trainc = 0;
    
class railwaysystem {
private:
    train trains[100];
    int totaltrains = 0;

public:
    void addtrain() {
        trains[totaltrains].inputtraindetails();
        totaltrains++;
        cout << "Train added successfully! Total trains: " << train::gettrainc() << endl;
    }

    void displayalltrains() {
        if (totaltrains == 0) {
            cout << "Wrong input \n";
            return;
        }
        for (int i = 0; i < totaltrains; i++) {
            cout << "Train " << i + 1 << " details:\n";
            trains[i].traindetails();
        }
        cout << "Total trains: " << train::gettrainc() << endl;
    }

    void searchtrainn(int number) {
        for (int i = 0; i < totaltrains; i++) {
            if (trains[i].gettrainn() == number) {
                cout << "Train found:\n";
                trains[i].traindetails();
                return;
            }
        }
        cout << "Train with number " << number << " not found!\n";
    }

    void menu() {
    int choice;
    do {
        cout << "1. Add New Train Record\n";
        cout << "2. Display All Train Records\n";
        cout << "3. Search Train by Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            addtrain();
        } else if (choice == 2) {
            displayalltrains();
        } else if (choice == 3) {
            int num;
            cout << "Enter Train Number to search: ";
            cin >> num;
            searchtrainn(num);
        } else if (choice == 4) {
            cout << "Exiting the system. Goodbye!\n";
        } else {
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 4);
    }
};


int main() {
    railwaysystem system;

    
    for (int i = 0; i < 3; i++)
        system.addtrain();

    system.menu();

    return 0;
}
   
