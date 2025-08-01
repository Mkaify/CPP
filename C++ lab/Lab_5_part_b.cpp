#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x1, y1, z1, x2, y2, z2, distance;

    cout << "Enter x, y, and z coordinates for Point 1: ";
    cin >> x1 >> y1 >> z1;

    cout << "Enter x, y, and z coordinates for Point 2: ";
    cin >> x2 >> y2 >> z2;

    distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2) + pow(z2 - z1, 2));

    cout << "Distance Formula: d = sqrt((x2 - x1)^2 + (y2 - y1)^2 + (z2 - z1)^2)" << endl;
    cout << "Distance between Point 1 and Point 2: " << distance << endl;

    return 0;
}
