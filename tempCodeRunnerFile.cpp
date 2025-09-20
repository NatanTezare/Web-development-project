#include <iostream>
using namespace std;

class Link {
public:
    string name;
    int age;
    float height;
    Link* pnext;

    Link(string n, int a, float h) {
        name = n;
        age = a;
        height = h;
        pnext = nullptr;
    }

    void display() {
        cout << "(" << name << ", Age: " << age << ", Height: " << height << "m) --> ";
    }
};

class LinkedList {
private:
    Link* pfirst;

public:
    LinkedList() {
        pfirst = nullptr;
    }

    void insert(string n, int a, float h) {
        Link* pnewNode = new Link(n, a, h);
        pnewNode->pnext = pfirst;
        pfirst = pnewNode;
    }

    void displayList() {
        Link* pcurrent = pfirst;
        while (pcurrent != nullptr) {
            pcurrent->display();
            pcurrent = pcurrent->pnext;
        }
        cout << "NULL" << endl;
    }

    int searchList(string sname) {
        Link* pcurrent = pfirst;
        while (pcurrent != nullptr) {
            if (pcurrent->name == sname) {
                cout << sname << " is found." << endl;
                return 1;
            }
            pcurrent = pcurrent->pnext;
        }
        cout << sname << " is not found." << endl;
        return 0;
    }

    float findAverageAge() {
        Link* pcurrent = pfirst;
        int totalAge = 0, count = 0;
        while (pcurrent != nullptr) {
            totalAge += pcurrent->age;
            count++;
            pcurrent = pcurrent->pnext;
        }
        return count == 0 ? 0 : static_cast<float>(totalAge) / count;
    }

    void removeErroneous() {
        Link* pcurrent = pfirst;
        Link* prev = nullptr;
        while (pcurrent != nullptr) {
            if (pcurrent->height > 3.0 || pcurrent->height < 0.3) {
                if (prev == nullptr) {
                    // Removing the first node
                    pfirst = pcurrent->pnext;
                } else {
                    prev->pnext = pcurrent->pnext;
                }
                delete pcurrent;
                pcurrent = (prev == nullptr) ? pfirst : prev->pnext;
            } else {
                prev = pcurrent;
                pcurrent = pcurrent->pnext;
            }
        }
    }

    Link* findTallest() {
        Link* pcurrent = pfirst;
        Link* tallest = nullptr;
        float maxHeight = 0.0;
        while (pcurrent != nullptr) {
            if (pcurrent->height > maxHeight) {
                maxHeight = pcurrent->height;
                tallest = pcurrent;
            }
            pcurrent = pcurrent->pnext;
        }
        return tallest;
    }

    void displayAbove30() {
        Link* pcurrent = pfirst;
        while (pcurrent != nullptr) {
            if (pcurrent->age > 30) {
                pcurrent->display();
            }
            pcurrent = pcurrent->pnext;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list;
    list.insert("Fred", 34, 1.7);
    list.insert("Sue", 27, 1.2);
    list.insert("Joe", 48, 1.4);
    list.insert("Zoe", 30, 1.3);

    cout << "Initial List:" << endl;
    list.displayList();

    cout << "\nSearching for 'Joe':" << endl;
    list.searchList("Joe");

    cout << "\nAverage Age: " << list.findAverageAge() << endl;

    cout << "\nRemoving Erroneous Elements:" << endl;
    list.removeErroneous();
    list.displayList();

    cout << "\nTallest Person: ";
    Link* tallest = list.findTallest();
    if (tallest) tallest->display();
    cout << endl;

    cout << "\nPersons above 30 years:" << endl;
    list.displayAbove30();

    return 0;
}
