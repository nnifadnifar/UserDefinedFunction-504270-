#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;


double distance(double x1, double y1, double x2, double y2)
{
    double dx = x2 - x1;
    double dy = y2 - y1;
    return sqrt(dx * dx + dy * dy);
}

double radius(double x1, double y1, double x2, double y2)
{
    return distance(x1, y1, x2, y2);
}

double circumference(double r)
{
    const double PI = 3.1416;
    return 2 * PI * r;
}

double area(double r)
{
    const double PI = 3.1416;
    return PI * r * r;
}

int main()
{
    double x1, y1, x2, y2;
    double r, diam, circum, ar;
    
    cout << "Masukkan koordinat pusat lingkaran (x1, y1):" << endl;
    cout << "x1 = ";
    cin >> x1;
    cout << "y1 = ";
    cin >> y1;
    
    cout << "Masukkan koordinat titik pada lingkaran (x2, y2):" << endl;
    cout << "x2 = ";
    cin >> x2;
    cout << "y2 = ";
    cin >> y2;
    
    
    r = radius(x1, y1, x2, y2);
    diam = 2 * r;
    circum = circumference(r);
    ar = area(r);
    
    cout << endl;
    cout << "HASIL PERHITUNGAN:" << endl;
    cout << fixed << setprecision(4);
    cout << "Koordinat pusat    : (" << x1 << ", " << y1 << ")" << endl;
    cout << "Koordinat titik    : (" << x2 << ", " << y2 << ")" << endl;
    cout << "Radius (r)         : " << r << " satuan" << endl;
    cout << "Diameter (d)       : " << diam << " satuan" << endl;
    cout << "Keliling (C)       : " << circum << " satuan" << endl;
    cout << "Luas (A)           : " << ar << " satuan²" << endl;
    
    return 0;
}