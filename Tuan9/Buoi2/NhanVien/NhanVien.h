#include <string>
using namespace std;

class NhanVien
{
    private:
    string ten;
    int luongNgay ,soNgayCong;
    public:
        NhanVien(const string &t = "", int luong = 0, int ngay = 0);
        int tinhLuong() const;
        void xuat() const;
};
