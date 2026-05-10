/*
 * Program: Shipping Charges
 * Description: Calculates the shipping charge for Fast Freight Shipping Co.
 *              Rates (per 500 miles shipped):
 *                2 kg or less             -> $1.10
 *                Over 2 kg, up to 6 kg    -> $2.20
 *                Over 6 kg, up to 10 kg   -> $3.70
 *                Over 10 kg, up to 20 kg  -> $4.80
 *
 *              Input Validation:
 *                - Weight must be > 0 and <= 20 kg
 *                - Distance must be >= 10 and <= 3000 miles
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double weight, distance;

    cout << "Fast Freight Shipping Company - Charge Calculator" << endl;
    cout << "-------------------------------------------------" << endl;

    // --- Weight input with validation ---
    cout << "Enter the weight of the package (kg, max 20 kg): ";
    cin >> weight;

    while (weight <= 0 || weight > 20)
    {
        if (weight <= 0)
            cout << "Weight must be greater than 0. Re-enter: ";
        else
            cout << "Maximum weight is 20 kg. Re-enter: ";
        cin >> weight;
    }

    // --- Distance input with validation ---
    cout << "Enter the shipping distance (miles, 10 - 3000): ";
    cin >> distance;

    while (distance < 10 || distance > 3000)
    {
        cout << "Distance must be between 10 and 3,000 miles. Re-enter: ";
        cin >> distance;
    }

    // --- Determine the rate per 500 miles ---
    double ratePerSegment;

    if (weight <= 2.0)
        ratePerSegment = 1.10;
    else if (weight <= 6.0)
        ratePerSegment = 2.20;
    else if (weight <= 10.0)
        ratePerSegment = 3.70;
    else
        ratePerSegment = 4.80;

    // Number of 500-mile segments (partial segments count as full)
    double segments = distance / 500.0;

    // Total charge
    double totalCharge = segments * ratePerSegment;

    // --- Display results ---
    cout << fixed << setprecision(2);
    cout << endl;
    cout << "Shipping Details:" << endl;
    cout << "  Package weight:    " << weight        << " kg"    << endl;
    cout << "  Distance:          " << distance      << " miles" << endl;
    cout << "  Rate per 500 mi:   $" << ratePerSegment           << endl;
    cout << "  Total charge:      $" << totalCharge              << endl;

    return 0;
}
