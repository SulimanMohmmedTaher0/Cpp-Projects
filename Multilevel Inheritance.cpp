
#include <iostream>
#include <string>
using namespace std;

class GrandFather {
private:
    string car;

protected:
    string nameGrandFather;

public:
    GrandFather(string name, string carName)
        : nameGrandFather(name), car(carName) {

        cout << "GrandFather" << endl;
    }

    string getNameGrandFather() const {
        return nameGrandFather;
    }

    string getCar() const {
        return car;
    }
};

class Father : private GrandFather {
private:
    string nameFather;

protected:
    string gun;

public:
    Father(string fatherName, string gunName,
           string grandFatherName, string carName)

        : GrandFather(grandFatherName, carName),
          nameFather(fatherName), gun(gunName) {

        cout << "Father" << endl;
    }

    string getGrandFatherName() const {
        return GrandFather::getNameGrandFather();
    }

    string getCar1() const {
        return GrandFather::getCar();
    }

    string getNameFather() const {
        return nameFather;
    }

    string getGun() const {
        return gun;
    }
};

class Man : protected Father {
private:
    string name;

protected:
    int age;

public:
    Man(string manName, int manAge,
        string fatherName, string gunName,
        string grandFatherName, string carName)

        : Father(fatherName, gunName, grandFatherName, carName),
          name(manName), age(manAge) {

        cout << "Man" << endl;
    }

    string getNameMan() const {
        return name;
    }

    void showAge() const {
        cout << "Age: " << age << endl;
    }

    string getFatherNameFromMan() const {
        return Father::getNameFather();
    }

    void showGun() const {
        cout << "Gun: " << gun << endl;
    }

    string getGrandFatherNameFromMan() const {
        return Father::getGrandFatherName();
    }

    string getCarFromMan() const {
        return Father::getCar1();
    }
};

int main() {

    Man m("Ali", 18, "Ahmed", "M16", "Jasim", "Honda");

    cout << "=================" << endl;

    cout << "Name: " << m.getNameMan() << endl;
    cout << "Father: " << m.getFatherNameFromMan() << endl;
    cout << "Grandfather: " << m.getGrandFatherNameFromMan() << endl;

    m.showAge();

    cout << "=================" << endl;

    cout << "Car: " << m.getCarFromMan() << endl;

    m.showGun();

    return 0;
}
