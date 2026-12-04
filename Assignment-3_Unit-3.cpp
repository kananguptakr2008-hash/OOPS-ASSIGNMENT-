#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
    public:
    string brand;
    int modelYear;

    void getVehicleDetails()
    {
        cout << "Enter brand: ";
        getline(cin, brand);

        cout << "Enter model year: ";
        cin >> modelYear;
        cin.ignore();
    }

    void displayVehicleDetails()
    {
        cout << "\nBrand: " << brand;
        cout << "\nModel Year: " << modelYear;
    }
};

class Car : public Vehicle
{
    public:
    int seats;

    void getCarDetails()
    {
        cout << "Enter number of seats: ";
        cin >> seats;
    }

    void displayCarDetails()
    {
        displayVehicleDetails();
        cout << "\nNumber of Seats: " << seats << endl;
    }
};

class Bike : public Vehicle
{
    public:
    int engineCC;

    void getBikeDetails()
    {
        cout << "Enter engine CC: ";
        cin >> engineCC;
    }

    void displayBikeDetails()
    {
        displayVehicleDetails();
        cout << "\nEngine CC: " << engineCC << endl;
    }
};

int main()
{
    Car c1;
    Bike b1;

    cout << "--- Enter Car Details ---\n";
    c1.getVehicleDetails();
    c1.getCarDetails();

    cout << "\n--- Enter Bike Details ---\n";
    b1.getVehicleDetails();
    b1.getBikeDetails();

    cout << "\n--- Car Information ---\n";
    c1.displayCarDetails();

    cout << "\n--- Bike Information ---\n";
    b1.displayBikeDetails();

    return 0;
}