#include <iostream>
using namespace std;

class point {
private:
    int x, y;

public:
    point(int x, int y) {
        this->x = x;
        this->y = y;
    }

    void Display() {
        cout << x << "," << y << endl;
    }
    //prefix ++p1
    point operator ++ () {
        return point (++x,++y);

    }

//postfix p1++
point operator ++ (int) {
        return point (x++,y++);
    }

};

int main() {
    point p1(5, 5);
    p1.Display();
    ++p1;
    point p2 = p1++;
    p1.Display();
    p2.Display();
    return 0;
}
