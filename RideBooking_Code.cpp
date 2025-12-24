#include <bits/stdc++.h>
using namespace std;

/* ===================== Location ===================== */
class Location {
private:
    int x, y;
public:
    Location(int x = 0, int y = 0) {
        this->x = x;
        this->y = y;
    }
    int getX() { return x; }
    int getY() { return y; }
};

/* ===================== User (Abstract) ===================== */
class User {
protected:
    string name;
public:
    User(string name) {
        this->name = name;
    }
    virtual void display() = 0;
};

/* ===================== Driver ===================== */
class Driver : public User {
private:
    Location location;
    bool available;

public:
    Driver(string name, Location loc) : User(name) {
        location = loc;
        available = true;
    }

    bool isAvailable() {
        return available;
    }

    bool acceptRide() {
        return rand() % 2;
    }

    void setUnavailable() {
        available = false;
    }

    void display() {
        cout << "Driver Name: " << name << endl;
    }
};

/* ===================== Driver Manager ===================== */
class DriverManager {
private:
    vector<Driver*> drivers;

public:
    void addDriver(Driver *d) {
        drivers.push_back(d);
    }

    Driver* findDriver() {
        cout << "\nSearching for nearby drivers...\n";
        for (Driver* d : drivers) {
            if (d->isAvailable()) {
                cout << "Request sent to ";
                d->display();

                if (d->acceptRide()) {
                    cout << "Driver Accepted the Ride ✅\n";
                    d->setUnavailable();
                    return d;
                } else {
                    cout << "Driver Rejected ❌\n";
                }
            }
        }
        return NULL;
    }
};

/* ===================== Rider ===================== */
class Rider : public User {
private:
    Location pickup, drop;
public:
    Rider(string name, Location p, Location d) : User(name) {
        pickup = p;
        drop = d;
    }

    Location getPickup() { return pickup; }
    Location getDrop() { return drop; }

    void display() {
        cout << "Rider Name: " << name << endl;
    }
};

/* ===================== Payment ===================== */
class Payment {
public:
    virtual void pay(int amount) = 0;
};

class CashPayment : public Payment {
public:
    void pay(int amount) {
        cout << "Cash Payment of Rs." << amount << " Done ✅\n";
    }
};

class OnlinePayment : public Payment {
public:
    void pay(int amount) {
        cout << "Online Payment of Rs." << amount << " Done ✅\n";
    }
};

/* ===================== Ride ===================== */
class Ride {
private:
    Rider *rider;
    Driver *driver;
    DriverManager *manager;
    int fare;

public:
    Ride(Rider *r, DriverManager *m) {
        rider = r;
        manager = m;
        driver = NULL;
        fare = 0;
    }

    int calculateFare() {
        int dist = abs(rider->getPickup().getX() - rider->getDrop().getX())
                 + abs(rider->getPickup().getY() - rider->getDrop().getY());
        return dist * 10;
    }

    void bookRide() {
        cout << "\n--- Booking Ride ---\n";
        rider->display();

        driver = manager->findDriver();
        if (!driver) {
            cout << "No Driver Available ❌\n";
            return;
        }

        fare = calculateFare();
        cout << "Estimated Fare: Rs." << fare << endl;
    }

    void startRide() {
        if (driver)
            cout << "\nRide Started...\n";
    }

    void finishRide() {
        if (!driver) return;

        cout << "\nRide Finished\n";
        cout << "Choose Payment Method\n1. Cash\n2. Online\n";
        int ch;
        cin >> ch;

        Payment *p;
        if (ch == 1)
            p = new CashPayment();
        else
            p = new OnlinePayment();

        p->pay(fare);
    }
};

/* ===================== MAIN ===================== */
int main() {
    srand(time(0));
    DriverManager manager;

    while (true) {
        cout << "\n1. User\n2. Driver\n3. Exit\nChoice: ";
        int choice;
        cin >> choice;

        if (choice == 1) {
            string name;
            int px, py, dx, dy;

            cout << "Enter User Name: ";
            cin >> name;
            cout << "Enter Pickup Location (x y): ";
            cin >> px >> py;
            cout << "Enter Drop Location (x y): ";
            cin >> dx >> dy;

            Rider *r = new Rider(name, Location(px, py), Location(dx, dy));
            Ride ride(r, &manager);

            ride.bookRide();
            ride.startRide();
            ride.finishRide();
        }
        else if (choice == 2) {
            string name;
            int x, y;

            cout << "Enter Driver Name: ";
            cin >> name;
            cout << "Enter Driver Location (x y): ";
            cin >> x >> y;

            Driver *d = new Driver(name, Location(x, y));
            manager.addDriver(d);

            cout << "Driver Registered Successfully ✅\n";
        }
        else {
            break;
        }
    }
    return 0;
}
