// ConsoleApplication15.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

const double PI = 3.141592653589793;

class Figure {
public:
    virtual double GetArea() const = 0;
    virtual ~Figure() {}
};

class Rectangle : public Figure {
private:
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double GetArea() const override {
        return width * height;
    }
};

class Circle : public Figure {
private:
    double radius;
public:
    Circle(double r) : radius(r) {}
    double GetArea() const override {
        return PI * radius * radius;
    }
};

class Triangle : public Figure {
private:
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double GetArea() const override {
        return 0.5 * base * height;
    }
};

int main() {
    int choice;
    Figure* figure = nullptr;

    cout << "Оберіть фігуру:\n";
    cout << "1. Прямокутник\n";
    cout << "2. Коло\n";
    cout << "3. Трикутник\n";
    cout << "Ваш вибір: ";
    cin >> choice;

    if (choice == 1) {
        double w, h;
        cout << "Введіть ширину: ";
        cin >> w;
        cout << "Введіть висоту: ";
        cin >> h;
        figure = new Rectangle(w, h);
    }
    else if (choice == 2) {
        double r;
        cout << "Введіть радіус: ";
        cin >> r;
        figure = new Circle(r);
    }
    else if (choice == 3) {
        double b, h;
        cout << "Введіть основу: ";
        cin >> b;
        cout << "Введіть висоту: ";
        cin >> h;
        figure = new Triangle(b, h);
    }
    else {
        cout << "Невірний вибір!\n";
    }

    if (figure) {
        cout << "Площа фігури = " << figure->GetArea() << endl;
        delete figure;
    }

    return 0;
}