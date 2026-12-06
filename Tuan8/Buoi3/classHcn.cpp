#include <iostream>
#include <string>

using namespace std;

class HinhChuNhat
{
private:
    double dai, rong;

public:
    HinhChuNhat(double d = 1, double r = 1)
    {
        dai = d;
        rong = r;
    }

    double getDai(){
        return dai;
    }
    double getRong(){
        return rong;
    }
    void setDai(double d){
        // dai = d;
        this -> dai = d;
    }
    void setRong(double r){
    //    rong = r;
        this -> rong = r;
    }
    double tinhDienTich()
    {
        return dai*rong;
    }
};

int main()
{
    HinhChuNhat h(5, 3);
    cout << "Dien tich: " << h.tinhDienTich() << endl;

    h.setDai(10);
    cout<< "Chieu dai moi: " << h.getDai() << endl;
    cout<< "Dien tich moi: " << h.tinhDienTich() << endl;

   
    return 0;
}
