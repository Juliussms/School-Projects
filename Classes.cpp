#include <iostream>

class Odometer {
private:
    double milesDriven;       // total miles since last reset
    double fuelEfficiency;    // miles per gallon

public:
    // Constructor to initialize values
    Odometer() {
        milesDriven = 0.0;
        fuelEfficiency = 0.0;   // default, will set later
    }

    // Reset odometer to zero
    void resetOdometer() {
        milesDriven = 0.0;
    }

    // Set fuel efficiency
    void setFuelEfficiency(double mpg) {
        fuelEfficiency = mpg;
    }

    // Add miles for a trip
    void addMiles(double miles) {
        if (miles > 0) {
            milesDriven += miles;
        }
    }

    // Get gallons consumed
    double getGallonsConsumed() {
        if (fuelEfficiency > 0) {
            return milesDriven / fuelEfficiency;
        } else {
            return 0.0;
        }
    }
};

int main() {
    Odometer myCar;

    // Trip 1: Set efficiency to 25 mpg, drive 100 miles
    myCar.setFuelEfficiency(25.0);
    myCar.addMiles(100.0);
    std::cout << "Trip 1: Gallons used = " << myCar.getGallonsConsumed() << std::endl;

    // Trip 2: Add another 50 miles (same car, continuing)
    myCar.addMiles(50.0);
    std::cout << "After more driving: Gallons used = " << myCar.getGallonsConsumed() << std::endl;

    // Reset and change efficiency for new trip
    myCar.resetOdometer();
    myCar.setFuelEfficiency(30.0);
    myCar.addMiles(200.0);
    std::cout << "Trip 2 with new efficiency: Gallons used = " << myCar.getGallonsConsumed() << std::endl;

    // Another reset and efficiency change
    myCar.resetOdometer();
    myCar.setFuelEfficiency(20.0);
    myCar.addMiles(80.0);
    std::cout << "Trip 3: Gallons used = " << myCar.getGallonsConsumed() << std::endl;

    return 0;
}
