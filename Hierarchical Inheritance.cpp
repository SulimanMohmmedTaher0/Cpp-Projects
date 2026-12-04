
#include <iostream>
#include <string>
using namespace std;

// Base Class
class Father
{
private:
    string nameFather;

protected:
    int ageFather;

    Father(string name, int age)
        : nameFather(name), ageFather(age)
    {
        cout << "Father Constructor" << endl;
    }

    string getNameFather() const
    {
        return nameFather;
    }

    int getAgeFather() const
    {
        return ageFather;
    }
};

// Mother Class
class Mother
{
private:
    string nameMother;

public:
    Mother(string name)
        : nameMother(name)
    {
        cout << "Mother Constructor" << endl;
    }

    string getNameMother() const
    {
        return nameMother;
    }
};

// Derived Class 1
class Man : private Father
{
private:
    Mother mother;
    string nameMan;
    int ageMan;

public:
    Man(string name, int age,
        string fatherName, int fatherAge,
        string motherName)
        : Father(fatherName, fatherAge),
          mother(motherName),
          nameMan(name),
          ageMan(age)
    {
        cout << "Man Constructor" << endl;
    }

    string getNameMan() const
    {
        return nameMan;
    }

    int getAgeMan() const
    {
        return ageMan;
    }

    string getFatherName() const
    {
        return getNameFather();
    }

    void showFatherAge() const
    {
        cout << "Father Age: " << ageFather << endl;
    }

    string getMotherName() const
    {
        return mother.getNameMother();
    }
};

// Derived Class 2
class Girl : protected Father
{
private:
    Mother mother;
    string nameGirl;
    int ageGirl;

public:
    Girl(string name, int age,
         string fatherName, int fatherAge,
         string motherName)
        : Father(fatherName, fatherAge),
          mother(motherName),
          nameGirl(name),
          ageGirl(age)
    {
        cout << "Girl Constructor" << endl;
    }

    string getNameGirl() const
    {
        return nameGirl;
    }

    int getAgeGirl() const
    {
        return ageGirl;
    }

    string getFatherName() const
    {
        return getNameFather();
    }

    void showFatherAge() const
    {
        cout << "Father Age: " << ageFather << endl;
    }

    string getMotherName() const
    {
        return mother.getNameMother();
    }
};

// Main Function
int main()
{
    Man m1("Ali", 12, "Jasim", 49, "Sara");

    cout << "\n--- Man Information ---" << endl;
    cout << "Name: " << m1.getNameMan() << endl;
    cout << "Age: " << m1.getAgeMan() << endl;
    cout << "Father Name: " << m1.getFatherName() << endl;
    m1.showFatherAge();
    cout << "Mother Name: " << m1.getMotherName() << endl;

    cout << "\n========================\n" << endl;

    Girl g1("Lose", 18, "Ahmed", 50, "Noor");

    cout << "\n--- Girl Information ---" << endl;
    cout << "Name: " << g1.getNameGirl() << endl;
    cout << "Age: " << g1.getAgeGirl() << endl;
    cout << "Father Name: " << g1.getFatherName() << endl;
    g1.showFatherAge();
    cout << "Mother Name: " << g1.getMotherName() << endl;

    return 0;
}
