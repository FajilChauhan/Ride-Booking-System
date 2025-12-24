🚕 Ride Booking System (Pure OOP in C++)

A console-based Ride Booking System built using pure Object-Oriented Programming (OOP) principles in C++.
This project simulates a real-world cab booking platform where drivers register dynamically and users book rides at runtime.

📌 Project Flow
Driver registers → stored in system
User enters details → book ride
→ Driver request sent
→ Driver accepts / rejects
→ Fare shown
→ Ride starts
→ Ride finishes
→ User chooses payment (Cash / Online)
→ Payment Done ✅

🎯 Objective

Demonstrate strong OOP fundamentals

Model a real-life ride booking system

Use runtime inputs instead of hardcoded data

Follow clean architecture and OOP best practices

Keep business logic inside classes, not in main()

🧠 OOP Concepts Used
Concept	Usage
Encapsulation	Private data members
Inheritance	Driver, Rider → User
Abstraction	User, Payment
Polymorphism	Cash / Online payment
Single Responsibility	DriverManager handles drivers
Loose Coupling	Payment chosen after ride
Real-world modeling	Driver acceptance logic
🏗️ Class Structure

Location

User (abstract)

Driver

Rider

DriverManager

Payment (abstract)

CashPayment

OnlinePayment

Ride

👤 User & Driver Roles
🚖 Driver

Enters:

Name

Current Location

Gets registered in the system

Can accept or reject ride requests

👤 User (Rider)

Enters:

Name

Pickup location

Drop location

Books a ride

Views fare before ride

Chooses payment after ride finishes

💳 Payment Design

Fare shown before ride starts

Payment mode chosen after ride ends

Implemented using runtime polymorphism

🛠️ Technologies Used

Language: C++

Paradigm: Object-Oriented Programming (OOP)

Platform: Console Application

Data Structure: vector for dynamic drivers

▶️ How to Run

Clone the repository:

git clone https://github.com/your-username/ride-booking-oop-cpp.git


Compile the code:

g++ main.cpp -o ride


Run:

./ride

🧪 Sample Output
1. User
2. Driver
Choice: 2
Enter Driver Name: Rahul
Enter Driver Location: 2 3
Driver Registered Successfully ✅

1. User
2. Driver
Choice: 1
Enter User Name: Fajil
Enter Pickup Location: 2 3
Enter Drop Location: 7 8

Searching for nearby drivers...
Driver Accepted the Ride ✅
Estimated Fare: Rs.100

Ride Started...
Ride Finished
Choose Payment Method:
1. Cash
2. Online
Online Payment of Rs.100 Done ✅
