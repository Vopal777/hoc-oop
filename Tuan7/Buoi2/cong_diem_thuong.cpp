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
    SinhVien sv1 = {"SV001", "Nguyen Van A", 9.5};
    SinhVien sv2 = {"SV002", "Nguyen Van B", 6.5};
    SinhVien sv3 = {"SV003", "Nguyen Van C", 5.5};

    cout << "\nThong tin sinh vien ban dau:" << endl;
    inSinhVien(sv1);

    congDiemThuong(sv1, 1.0);

    cout << "\nThong tin sinh vien sau khi cong diem thuong:" << endl;
    inSinhVien(sv1);

    


    cout << "\nThong tin sinh vien ban dau:" << endl;
    inSinhVien(sv2);

    congDiemThuong(sv2, 1.0);

    cout << "\nThong tin sinh vien sau khi cong diem thuong:" << endl;
    inSinhVien(sv2);




    cout << "\nThong tin sinh vien ban dau:" << endl;
    inSinhVien(sv3);

    congDiemThuong(sv3, 1.0);

    cout << "\nThong tin sinh vien sau khi cong diem thuong:" << endl;
    inSinhVien(sv3);

    return 0;
}
