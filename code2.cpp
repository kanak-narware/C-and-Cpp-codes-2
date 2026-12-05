#include<iostream.h>
using namespace std;
class Car {
  private:
    int speed;

  public:
    std::string brand;
    Car(std::string b, int s) {
        brand = b;
        speed = s;
    }
    void displayInfo() {
        std::cout << "Brand: " << brand << ", Speed: " << speed << " km/h\n";
    }
};
int main() {
    Car myCar("Toyota", 120);
    myCar.displayInfo(); 
    return 0;
}