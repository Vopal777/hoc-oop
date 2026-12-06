/*
Đề bài:

1. Khai báo struct SinhVien:
   - std::string maSV;
   - std::string hoTen;
   - double diemTB;

2. Viết hàm void congDiemThuong(SinhVien &sv, double diemCong):
   - Cộng diemCong vào sv.diemTB.
   - Nếu sau khi cộng sv.diemTB > 10.0 thì giữ mức trần là 10.0.

3. Viết hàm void inSinhVien(const SinhVien &sv):
   - Dùng const SinhVien & để chỉ đọc, không sao chép struct và không cho phép sửa sv.
   - In thông tin sinh viên ra màn hình.

4. Thí nghiệm nhỏ:
   - Tạm thêm dòng sv.diemTB = 0; vào trong hàm inSinhVien và biên dịch để xem lỗi do const bảo vệ dữ liệu.
   - Sau khi thử, xóa dòng thử nghiệm đó đi.
*/

#include <iostream>
#include <string>
using namespace std;

struct SinhVien
{
    string maSV;
    string hoTen;
    double diemTB;
};

void congDiemThuong(SinhVien &sv, double diemCong)
{
    sv.diemTB += diemCong;
    if (sv.diemTB > 10.0)
    {
        sv.diemTB = 10.0;
    }
}

void inSinhVien(const SinhVien &sv)
{
    // sv.diemTB = 0;
    cout << "Ma sinh vien: " << sv.maSV << endl;
    cout << "Ho ten: " << sv.hoTen << endl;
    cout << "Diem trung binh: " << sv.diemTB << endl;
}

int main()
{
    SinhVien sv;
    double diemCong;

    cout << "Nhap ma sinh vien: ";
    getline(cin, sv.maSV);

    cout << "Nhap ho ten: ";
    getline(cin, sv.hoTen);

    cout << "Nhap diem trung binh: ";
    cin >> sv.diemTB;

    cout << "Nhap diem thuong: ";
    cin >> diemCong;

    cout << "Thong tin sinh vien ban dau:" << endl;
    inSinhVien(sv);

    congDiemThuong(sv, diemCong);

    cout << "Thong tin sinh vien sau khi cong diem thuong:" << endl;
    inSinhVien(sv);

    return 0;
}
