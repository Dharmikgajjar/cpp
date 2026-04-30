#include <iostream>
#include <string>
using namespace std;


class libraryitem {
private:
    string title;
    string author;
    string dueDate;

public:
    libraryitem(string t, string a, string d) 
         {
            title=t;
            author=a; 
            dueDate=d;
        }

    
    string gettitle() const {
         return title;
         }
    string getauthor() const { 
        return author; 
        }
    string getDueDate() const { 
        return dueDate; 
    }

    void settitle(string title) { 
        title = title; 
    }
    void setauthor(string author) { 
        author = author;
     }
    void setDueDate(string DueDate) {
         dueDate = DueDate; 
        }

 
    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void displayDetails() const = 0;

    virtual ~libraryitem() {

    }
};

class Book : public libraryitem {
    string ISBN;
public:
    Book(string t, string a, string d, string isbn) 
        : libraryitem(t,a,d) {
            ISBN=isbn;
        }

    void checkOut() {
        if(ISBN.length() != 11) {
            cout << "Invalid ISBN format." << endl;
            return;
        }
        cout << "Book" << gettitle() <<" checked out due: " << getDueDate() << endl;
    }

    void returnItem() {
        cout << "Book " << gettitle() <<" returned" << endl;
    }

    void displayDetails() const {
        cout << "Book title: " << gettitle()<< " | author: " << getauthor()<< " | ISBN: " << ISBN<< " | Due: " << getDueDate() << endl;
    }
};

class DVD : public libraryitem {
    int duration; 
public:
    DVD(string t="", string a="", string d="", int dur=0) 
        : libraryitem(t,a,d) {
             duration=dur;
        }

    void checkOut() {
        if(duration <= 0) {
            cout << "Invalid duration." << endl;
            return;
        }
        cout << "DVD " << gettitle() << " checked out due: " << getDueDate() << endl;
    }

    void returnItem() {
        cout << "DVD " << gettitle() << " returned" << endl;
    }

    void displayDetails() const {
        cout << "DVD title: " << gettitle()<< " | Director: " << getauthor()<< " | Duration: " << duration << " mins"<< " | Due: " << getDueDate() << endl;
    }
};


class Magazine : public libraryitem {
    int issuenumber;
public:
    Magazine(string t="", string a="", string d="", int issue=0) 
        : libraryitem(t,a,d)  {
            issuenumber=issue;
        }

    void checkOut() {
        if(issuenumber <= 0) {
            cout << "Invalid issue number." << endl;
            return;
        }
        cout << "Magazine" << gettitle() << " checked out due " << getDueDate() << endl;
    }

    void returnItem() {
        cout << "Magazine" << gettitle() << " returned" << endl;
    }

    void displayDetails() const {
        cout << "Magazine title: " << gettitle()<< "  Editor: " << getauthor()<< "  Issue: " << issuenumber<< " Due: " << getDueDate() << endl;
    }
};


int main() {
   
    Book b1("Rich dad poor dad","Robert","= 05-06-2026","11112233312");
    DVD d1("war and peace","ken","= 05-06-2026",150);
    Magazine m1(" Topgear| " ,"| bejan","= 01-05-2026",50);

    libraryitem* libraryitems[3] = { &b1, &d1, &m1 };                                                 
    for(int i=0; i<3; i++) {
        libraryitems[i]->displayDetails();
        libraryitems[i]->checkOut();
        libraryitems[i]->returnItem();
        cout << endl;
    }

    return 0;
}
