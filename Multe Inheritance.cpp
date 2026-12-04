
#include <iostream>
#include <string>
using namespace std;

class Father {
private:
    string man;
    double length;

protected:
    string face;

public:
    Father(string ma, double len, string fa)
        : man(ma), length(len), face(fa) {
        cout << "Father constructor" << endl;
    }

protected:
    string getMan() const {
        return man;
    }

    double getLength() const {
        return length;
    }

    string getFace() const {
        return face;
    }
};

class Mother {
private:
    string eyeColor;

protected:
    string noseLength;

public:
    Mother(string color, string nose)
        : eyeColor(color), noseLength(nose) {
        cout << "Mother constructor" << endl;
    }

    string getColor() const {
        return eyeColor;
    }

    string getNoseLength() const {
        return noseLength;
    }
};

class Children : private Father, protected Mother {
private:
    string name;

protected:
    int age;

public:
    Children(string childName, int childAge,
             string fatherMan, double fatherLength,
             string fatherFace, string motherEyeColor,
             string motherNoseLength)

        : Father(fatherMan, fatherLength, fatherFace),
          Mother(motherEyeColor, motherNoseLength),
          name(childName), age(childAge) {

        cout << "Children created" << endl;
    }

    string getFatherMan() const {
        return getMan();
    }

    double getFatherLength() const {
        return getLength();
    }

    void displayFace() {
        cout << "Face: " << face << endl;
    }

    string getMotherEyeColor() const {
        return getColor();
    }

    void displayNose() {
        cout << "Nose Length: " << noseLength << endl;
    }

    string getName() const {
        return name;
    }

    int getAge() const {
        return age;
    }
};

int main() {

    Children c1("Ali", 18, "Good man", 170,
                "Nice face", "Green", "Some nice");

    int choice;

    do {
        cout << "\n===== MENU =====" << endl;
        cout << "1. Name" << endl;
        cout << "2. Age" << endl;
        cout << "3. Father Man" << endl;
        cout << "4. Father Length" << endl;
        cout << "5. Father Face" << endl;
        cout << "6. Mother Eye Color" << endl;
        cout << "7. Mother Nose" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Name: " << c1.getName() << endl;
            break;

        case 2:
            cout << "Age: " << c1.getAge() << endl;
            break;

        case 3:
            cout << "Father Man: " << c1.getFatherMan() << endl;
            break;

        case 4:
            cout << "Father Length: " << c1.getFatherLength() << endl;
            break;

        case 5:
            c1.displayFace();
            break;

        case 6:
            cout << "Eye Color: " << c1.getMotherEyeColor() << endl;
            break;

        case 7:
            c1.displayNose();
            break;

        case 0:
            cout << "Program Ended" << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}
