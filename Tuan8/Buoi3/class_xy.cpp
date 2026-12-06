#include <iostream>
#include <string>

using namespace std;

class Diem
{

private:
    int x, y;

public:
    Diem(int x = 0, int y = 0)
    {
        this->x = x;
        this->y = y;
    }

    void inToaDo()
    {
        cout << x << ", "  << y << endl;
    }
};

int main()
{
    Diem a;
    Diem b (4,7);
    a.inToaDo();
    b.inToaDo();
    return 0;
}
