//#include <iostream>
//#include <string>
//using namespace std;

// Завдання 1

//class Movie {
//public:
//    string name;
//    string director;
//    int year;
//
//    Movie(string n, string d, int y) : name(n), director(d), year(y) {}
//
//    void printInfo() {
//        cout << "Movie: " << name << ", Director: " << director << ", Year: " << year << endl;
//    }
//};
//
//int main()
//{
//    Movie m1("Mission: Impossible - Dead Reckoning Part One", "Christopher McQuarrie", 2023);
//    Movie m2("Black Panther", "Ryan Coogler", 2018);
//    Movie m3("Gladiator ||", "Ridley Scott", 2024);
//
//    m1.printInfo();
//    m2.printInfo();
//    m3.printInfo();
//    return 0;
//}




// Завдання 2

//class Laptop {
//public:
//	string brand;
//	string processor;
//	int ram; // in GB
//
//	Laptop(string b, string p, int r) : brand(b), processor(p), ram(r) {}
//
//	void upgradeRam(int extra) {
//		ram += extra;
//	}
//};
//
//int main() {
//	Laptop l1("Lenovo", "Intel CORE i7", 16);
//	Laptop l2("Acer", "Intel i5", 8);
//	cout << "Before upgrade: " << l1.brand << " RAM: " << l1.ram << "GB" << endl;
//	cout << "Before upgrade: " << l2.brand << " RAM: " << l2.ram << "GB" << endl;
//	l1.upgradeRam(16);
//	cout << "After upgrade: " << l1.brand << " RAM: " << l1.ram << "GB" << endl;
//	l2.upgradeRam(8);
//	cout << "After upgrade: " << l2.brand << " RAM: " << l2.ram << "GB" << endl;
//	return 0;
//}



// Завдання 3

//class BankAccount {
//private:
//	string accountNumber;
//	double balance;
//public:
//	BankAccount(string accNum, double bal) : accountNumber(accNum), balance(bal) {}
//	void deposit(double sum) {
//		balance += sum;
//	}
//	void withdraw(double sum) {
//		if (sum <= balance) {
//			balance -= sum;
//		}
//		else {
//			cout << "Insufficient funds" << endl;
//		}
//	}
//
//	void printBalance() {
//		cout << "Account Number: " << accountNumber << ", Balance: $" << balance << endl;
//	}
//};
//
//int main() {
//	BankAccount ba1("123456789", 1000.0);
//	BankAccount ba2("987654321", 500.0);
//	ba1.printBalance();
//	ba1.deposit(200.0);
//	ba1.printBalance();
//	ba1.withdraw(1500.0);
//	ba2.printBalance();
//	ba2.deposit(300.0);
//	ba2.printBalance();
//	ba2.withdraw(600.0);
//	ba2.printBalance();
//	return 0;
//}



// Завдання 4

#include <iostream>
using namespace std;

class Rectangle {
private:
	double width;
	double height;
public:
	Rectangle(double w, double h) : width(w), height(h) {}
	void setSides(double a, double b) {
		if (a > 0 && b > 0) {
			width = a;
			height = b;
		}
		else {
			cout << "Sides must be positive numbers." << endl;
			width = 1;
			height = 1;
		}
	}
	double getArea() { return width * height; }
	double getPerimeter() { return 2 * (width + height); }

	void setLength(double a) {
		height = a;
		if (height <= 0) {
			cout << "Length must be a positive number." << endl;
			height = 1;
		}
		else {
			height = a;
		}
	}
	void setWidth(double b) {
		width = b;
		if (width <= 0) {
			cout << "Width must be a positive number." << endl;
			width = 1;
		}
		else {
			width = b;
		}
	}
};

int main() {
	Rectangle r(5.0, 3.0);

	cout << "Area: " << r.getArea() << ", Perimeter: " << r.getPerimeter() << endl;

	r.setLength(4.0);
	cout << "After changing length - Area: " << r.getArea() << ", Perimeter: " << r.getPerimeter() << endl;

	r.setWidth(6.0);
	cout << "After changing width - Area: " << r.getArea() << ", Perimeter: " << r.getPerimeter() << endl;

	r.setSides(-2.0, 7.0); 
	cout << "After wrong sides - Area: " << r.getArea() << ", Perimeter: " << r.getPerimeter() << endl;

	return 0;
}