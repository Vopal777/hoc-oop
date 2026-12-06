#include <iostream>
#include <string>

using namespace std;

class Meo
{
public:
    string ten;
    int tuoi;

    void keu()
    {
        cout << ten << " keu: Meo meo! \n";
    }
};

int main()
{
    Meo n;
    n.ten = "Mun";
    n.tuoi = 2;
    n.keu();
    return 0;
}
