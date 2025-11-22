#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Animal {
protected:
    string type;
    int age;
    double weight;
    bool herbivore;
public:
    Animal(string t, int a, double w, bool h)
        : type(t), age(a), weight(w), herbivore(h) {
    }
    virtual void Eat() const = 0;
    virtual void Move() const = 0;
    virtual void PrintInfo() const {
        cout << "Type: " << type << "\n"
            << "Age: " << age << " years\n"
            << "Weight: " << weight << " kg\n"
            << "Diet: " << (herbivore ? "Herbivore" : "Carnivore") << "\n";
    }
    virtual ~Animal() = default;
};

class Elephant : public Animal {
    string continent;
public:
    Elephant(int a, double w, string cont)
        : Animal("Elephant", a, w, true), continent(cont) {
    }
    void Eat() const override { cout << "Elephant eats leaves and grass.\n"; }
    void Move() const override { cout << "Elephant walks slowly.\n"; }
    void PrintInfo() const override {
        Animal::PrintInfo();
        cout << "Continent: " << continent << "\n\n";
    }
};

class Penguin : public Animal {
    string continent;
public:
    Penguin(int a, double w, string cont)
        : Animal("Penguin", a, w, false), continent(cont) {
    }
    void Eat() const override { cout << "Penguin eats fish and krill.\n"; }
    void Move() const override { cout << "Penguin waddles and swims.\n"; }
    void PrintInfo() const override {
        Animal::PrintInfo();
        cout << "Continent: " << continent << "\n\n";
    }
};

class Shark : public Animal {
    int biteForce;
public:
    Shark(int a, double w, int bf)
        : Animal("Shark", a, w, false), biteForce(bf) {
    }
    void Eat() const override { cout << "Shark hunts and tears prey.\n"; }
    void Move() const override { cout << "Shark swims very fast.\n"; }
    void PrintInfo() const override {
        Animal::PrintInfo();
        cout << "Bite force: " << biteForce << " PSI\n\n";
    }
};

class Parrot : public Animal {
    bool canTalk;
public:
    Parrot(int a, double w, bool talk)
        : Animal("Parrot", a, w, true), canTalk(talk) {
    }
    void Eat() const override { cout << "Parrot eats seeds and fruits.\n"; }
    void Move() const override { cout << "Parrot flies and climbs.\n"; }
    void PrintInfo() const override {
        Animal::PrintInfo();
        cout << "Can talk: " << (canTalk ? "Yes" : "No") << "\n\n";
    }
};

int main() {
    vector<Animal*> animals;

    animals.push_back(new Elephant(15, 6000.0, "Africa"));
    animals.push_back(new Penguin(8, 35.0, "Antarctica"));
    animals.push_back(new Shark(20, 1200.0, 4000));
    animals.push_back(new Parrot(5, 1.2, true));

    for (const Animal* a : animals) {
        a->PrintInfo();
        a->Eat();
        a->Move();
        cout << "--------------------\n";
    }
}