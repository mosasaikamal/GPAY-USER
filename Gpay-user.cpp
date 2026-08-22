// Code a GPAY user using Classes
// Class should have:
// 1. Attributes
// 2. Getters and Setters
// 3. Behaviors
// 4. Constructor
// 5. Destructor
// 6. Create 5 users
// 7. Simulate payment between two users

#include <iostream>
using namespace std;
class GPayUser
{
private:
    // Attributes
    int userId;
    string name;
    double balance;

public:

    // Constructor
    GPayUser(int id, string n, double b)
    {
        userId = id;
        name = n;
        balance = b;
        

    }
    

    // Destructor
    ~GPayUser()
    {

    }

    // Getter functions
    int getUserId()
    {
        return userId;
    }

    string getName()
    {
        return name;
    }

    double getBalance()
    {
        return balance;
    }

    // Setter functions
    void setUserId(int id)
    {
        userId = id;
    }

    void setName(string n)
    {
        name = n;
    }

    void setBalance(double b)
    {
        balance = b;
    }

   
    // Behavior: Make payment
    void makePayment(GPayUser &receiver, double amount)
    {
        if (balance >= amount)
        {
            balance = balance - amount;
            receiver.balance = receiver.balance + amount;

            cout << name << " paid Rs." << amount;
            cout << " to " << receiver.name << endl;
        }
        else
        {
            cout << "Insufficient balance!" << endl;
        }
    }

    // Display user details
    void display()
    {
        cout << "ID: " << userId;
        cout << ", Name: " << name;
        cout << ", Balance: Rs." << balance << endl;
    }
};

int main()
{
    // Create 5 GPAY users
    GPayUser u1(101, "Kamal", 5000);
    GPayUser u2(102, "Rahul", 3000);
    GPayUser u3(103, "Arjun", 4000);
    GPayUser u4(104, "Rohit", 2500);
    GPayUser u5(105, "Namith", 3500);

    // Display users
    cout << "-> Initial Details of the users" << endl;

    u1.display();
    u2.display();
    u3.display();
    u4.display();
    u5.display();

    // Simulate payment between two users
    cout << "\n-> Payment between two users" << endl;

    u1.makePayment(u2, 500);

    // Display updated details
    cout << "\n-> Final Details of the users" << endl;

    u1.display();
    u2.display();
    u3.display();
    u4.display();
    u5.display();

    return 0;
}
