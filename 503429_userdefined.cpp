#include <iostream>
#include <cmath>
#include <iomanip> 

using namespace std;

const double PI = 3.1416;

double distance(double x1, double y1, double x2, double y2);
double radius(double center_x, double center_y, double point_x, double point_y);
double circumference(double r);
double area(double r);

int main() {
    double center_x, center_y, point_x, point_y;

    cout << "Menghitung Properti Lingkaran" << endl;
    cout << "--------------------------------" << endl;

    // Input
    cout << "Masukkan koordinat titik pusat:" << endl;
    cout << "  Pusat x: ";
    cin >> center_x;
    cout << "  Pusat y: ";
    cin >> center_y;

    cout << "\nMasukkan koordinat satu titik di lingkaran:" << endl;
    cout << "  Titik x: ";
    cin >> point_x;
    cout << "  Titik y: ";
    cin >> point_y;

    //calculate
    double r = radius(center_x, center_y, point_x, point_y);
    double d = r * 2;
    double c = circumference(r);
    double a = area(r);

    //result
    cout << "\n================================" << endl;
    cout << "HASIL PERHITUNGAN:" << endl;
    cout << fixed << setprecision(4); // Atur format output sekali
    cout << "  Radius (r)      : " << r << endl;
    cout << "  Diameter (2*r)  : " << d << endl;
    cout << "  Keliling (2*pi*r): " << c << endl;
    cout << "  Luas (pi*r^2)   : " << a << endl;

    return 0; 
}

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}
double radius(double center_x, double center_y, double point_x, double point_y) {
    return distance(center_x, center_y, point_x, point_y);
}

//keliling lingkaran
double circumference(double r) {
    return 2 * PI * r;
}

//luas lingkaran 

double area(double r) {
    return PI * pow(r, 2);
}