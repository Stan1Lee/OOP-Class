#include <iostream>
using namespace std;

class RPPL {
protected:
    double length, width, radius;
    const double pi = 3.142;
public:
    RPPL(double l=0, double w=0, double r=0) : length(l), width(w), radius(r) {}
};

class UbongTriangle : public RPPL {
public:
    UbongTriangle(double l, double w) : RPPL(l, w) {}
    double getArea() {
        return 0.5 * length * width;
    }
};

class OsujiRectangle : public RPPL {
public:
    OsujiRectangle(double l, double w) : RPPL(l, w) {}
    double getArea() {
        return length * width;
    }
};

class DaroCircle : public RPPL {
public:
    DaroCircle(double r) : RPPL(0, 0, r) {}
    double getArea() {
        return pi * radius * radius;
    }
};

class OkonkwoSquare : public RPPL {
public:
    OkonkwoSquare(double side) : RPPL(side, side) {}
    double getArea() {
        return length * width;
    }
};

int main() {
    DaroCircle daro(30.5);
    OsujiRectangle osuji(120, 60);
    OkonkwoSquare okonkwo(80);
    UbongTriangle ubong(200, 100);

    cout << "Daro's Circle Land Area: " << daro.getArea() << " m^2" << endl;
    cout << "Osuji's Rectangle Land Area: " << osuji.getArea() << " m^2" << endl;
    cout << "Okonkwo's Square Land Area: " << okonkwo.getArea() << " m^2" << endl;
    cout << "Ubong's Triangle Land Area: " << ubong.getArea() << " m^2" << endl;

    return 0;
}
