#include <iostream>
#include <string>
using namespace std;

class QuatDien
{
private:
    string hang;
    bool dangBat;
    int mucGio;

public:
    QuatDien(string h = "Senko")
    {
        hang = h;
        dangBat = false;
        mucGio = 0;
    }

    void bat()
    {
        dangBat = true;
        if (mucGio == 0)
        {
            mucGio = 1;
        }
    }

    void tat()
    {
        dangBat = false;
        mucGio = 0;
    }

    void toggle()
    {
        if (dangBat)
        {
            tat();
        }
        else
        {
            bat();
        }
    }

    void doiMucGio(int muc)
    {
        if (!dangBat)
        {
            cout << "Hay bat quat \n";
        }
        else if (1 <= muc && muc <= 3)
        {
            mucGio = muc;
        }
        else
        {
            cout << "Muc gio khong hop le!\n";
        }
    }

    void inTrangThai() const
    {
        if (dangBat)
        {
            cout << "Quat " << hang << " Dang Bat o muc gio: " << mucGio << endl;
        }
        else
        {
            cout << "Quat " << hang << " Dang Tat" << endl;
        }
    }
};
int main()
{
    QuatDien q;
    q.doiMucGio(2);
    q.toggle();
    q.doiMucGio(3);
    q.inTrangThai();
    q.toggle();
    return 0;
}