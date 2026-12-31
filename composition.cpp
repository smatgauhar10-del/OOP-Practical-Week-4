#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine is starting" << endl;
    }
};

class Car {
private:
    Engine engine;

public:
    void drive() {
        engine.start();
        cout << "Car is moving" << endl;
    }
};

int main() {
    Car car;
    car.drive();

    return 0;
}
