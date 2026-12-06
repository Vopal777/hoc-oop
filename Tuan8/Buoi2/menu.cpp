/*
Menu Quản lý Sinh viên

Đề bài:
Lưu bằng mảng SinhVien ds[100] trong RAM.
struct SinhVien gồm maSV, hoTen, tuoi và diemTB.

Khởi tạo sẵn 3 sinh viên mẫu trong RAM để tiện kiểm tra.

Chương trình có menu lặp lại cho tới khi chọn Thoát:
1. Thêm sinh viên:
   - Kiểm tra mảng còn chỗ (n < 100).
   - Kiểm tra mã sinh viên không trùng.
   - Yêu cầu diemTB nằm trong khoảng từ 0 đến 10.
   - Tăng n sau khi thêm thành công.

2. Hiển thị danh sách:
   - Hiển thị tất cả sinh viên trong RAM bằng bảng ngay ngắn (std::setw).

3. Tìm kiếm sinh viên:
   - Tìm chính xác theo mã sinh viên.
   - Tìm gần đúng theo tên, không phân biệt chữ hoa và chữ thường.

4. Sửa thông tin sinh viên:
   - Nhập maSV cần sửa.
   - Nếu tìm thấy thì cập nhật hoTen, tuoi và diemTB mới.

5. Xóa sinh viên:
   - Nhập maSV cần xóa.
   - Nếu tìm thấy thì dồn các phần tử phía sau sang trái và giảm n.

6. Thoát chương trình.
*/

#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

struct SinhVien
{
    string maSV;
    string hoTen;
    int tuoi;
    double diemTB;
};

void hienThiDanhSach(const SinhVien ds[], int n)
{
    if (n == 0)
    {
        cout << "Danh sach sinh vien dang rong.\n";
        return;
    }

    cout << left << setw(4) << "STT"
         << setw(12) << "Ma SV"
         << setw(25) << "Ho ten"
         << setw(4) << "Tuoi";
    cout << right
         << setw(10) << "Diem TB" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << left
             << setw(4) << i + 1 << setw(12) << ds[i].maSV
             << setw(25) << ds[i].hoTen;

        cout << right << setw(4) << ds[i].tuoi << setw(10) << ds[i].diemTB << endl;
    }
}

int timViTriTheoMa(const SinhVien ds[], int n, const string &ma)
{
    for (int i = 0; i < n; i++)
    {
        if (ds[i].maSV == ma)
        {
            return i;
        }
    }
    return -1;
}

string chuyenThanhChuThuong(string xau)
{
    for (int i = 0; i < (int)xau.length(); i++)
    {
        if (xau[i] >= 'A' && xau[i] <= 'Z')
        {
            xau[i] = xau[i] - 'A' + 'a';
        }
    }
    return xau;
}

int timDanhSachTheoTen(const SinhVien ds[], int n, const string &ten, SinhVien ketQua[])
{
    string tenCanTim = chuyenThanhChuThuong(ten);
    // if (tenCanTim.empty())
    // {
    //     return 0;
    // }
    int soKetQua = 0;

    for (int i = 0; i < n; i++)
    {
        string tenSinhVien = chuyenThanhChuThuong(ds[i].hoTen);
        if (tenSinhVien.find(tenCanTim) != string::npos)
        {
            ketQua[soKetQua] = ds[i];
            soKetQua++;
        }
    }
    return soKetQua;
}

void themSinhVien(SinhVien ds[], int &n)
{
    if (n >= 100)
    {
        cout << "Mang da day, khong the them.\n";
        return;
    }

    SinhVien svMoi;
    cout << "Nhap ma sinh vien: ";
    getline(cin, svMoi.maSV);

    if (timViTriTheoMa(ds, n, svMoi.maSV) != -1)
    {
        cout << "Ma sinh vien da ton tai, khong the them.\n";
        return;
    }

    cout << "Nhap ho ten: ";
    getline(cin, svMoi.hoTen);

    do
    {
        cout << "Tuoi (18 - 60): ";
        cin >> svMoi.tuoi;
        if (svMoi.tuoi < 18 || svMoi.tuoi > 60)
        {
            cout << "Tuoi khong hop le, vui long nhap lai.\n";
        }
    } while (svMoi.tuoi < 18 || svMoi.tuoi > 60);

    do
    {
        cout << "Nhap diem TB (0 - 10): ";
        cin >> svMoi.diemTB;
        if (svMoi.diemTB < 0.0 || svMoi.diemTB > 10.0)
        {
            cout << "Diem khong hop le, vui long nhap lai.\n";
        }
    } while (svMoi.diemTB < 0.0 || svMoi.diemTB > 10.0);

    ds[n] = svMoi;
    n++;
    cin.ignore();
    cout << "Them sinh vien thanh cong.\n";
}

void suaSinhVien(SinhVien ds[], int n)
{
    if (n == 0)
    {
        cout << "Danh sach dang rong.\n";
        return;
    }

    cout << "Nhap ma sinh vien can sua: ";
    string maSV;
    getline(cin, maSV);

    int viTri = timViTriTheoMa(ds, n, maSV);
    if (viTri == -1)
    {
        cout << "Khong tim thay sinh vien.\n";
        return;
    }

    int chonSo = 0;
    while (chonSo != 5)
    {
        cout << "\nSua thong tin cu the" << endl;
        cout << "1. Ma SV\n";
        cout << "2. Ho ten\n";
        cout << "3. Tuoi\n";
        cout << "4. DiemTB\n";
        cout << "5. Thoat\n";
        cout << "Lua chon: \n";
        cin >> chonSo;
        cin.ignore();

        switch (chonSo)
        {
        case 1:
        {
            cout << "Nhap ma sv moi: \n";
            getline(cin, ds[viTri].maSV);

            if (timViTriTheoMa(ds, n, maSV) != -1)
            {
                cout << "Ma sinh vien da ton tai, khong the them.\n";
                return;
            }
            break;

        case 2:
            cout << "Nhap ho ten moi: ";
            getline(cin, ds[viTri].hoTen);
            break;

        case 3:
            cout << "Nhap tuoi moi: ";
            cin >> ds[viTri].tuoi;
            cin.ignore();
            break;
        case 4:
            do
            {
                cout << "Nhap diem TB moi (0 - 10): ";
                cin >> ds[viTri].diemTB;
                if (ds[viTri].diemTB < 0.0 || ds[viTri].diemTB > 10.0)
                {
                    cout << "Diem khong hop le, vui long nhap lai.\n";
                }
            } while (ds[viTri].diemTB < 0.0 || ds[viTri].diemTB > 10.0);
            cin.ignore();
            break;
        case 5:
            cout << "Thoat sua thong tin\n";
            break;

        default:
            cout << "Lua chon khong hop le.\n";
        }
        }
    }
}

void xoaSinhVien(SinhVien ds[], int &n)
{
    if (n == 0)
    {
        cout << "Danh sach dang rong.\n";
        return;
    }

    cout << "Nhap ma sinh vien can xoa: ";
    string maSV;
    getline(cin, maSV);

    int viTri = timViTriTheoMa(ds, n, maSV);
    if (viTri == -1)
    {
        cout << "Khong tim thay sinh vien.\n";
        return;
    }

    cout << "Nhap OK de xac nhan xoa: ";
    string xacNhan;
    getline(cin, xacNhan);
    if (chuyenThanhChuThuong(xacNhan) != "ok")
    {
        cout << "Da huy xoa sinh vien.\n";
        return;
    }

    for (int i = viTri; i < n - 1; i++)
    {
        ds[i] = ds[i + 1];
    }
    n--;
    cout << "Xoa sinh vien thanh cong.\n";
}

int main()
{
    const string taiKhoanDung = "admin";
    const string matKhauDung = "123456";
    int soLanSai = 0;
    bool dangNhapThanhCong = false;

    while (soLanSai < 4 && !dangNhapThanhCong)
    {
        string taiKhoanNhap;
        string matKhauNhap;

        cout << "Nhap tai khoan: ";
        getline(cin, taiKhoanNhap);
        cout << "Nhap mat khau: ";
        getline(cin, matKhauNhap);

        if (taiKhoanNhap == taiKhoanDung && matKhauNhap == matKhauDung)
        {
            dangNhapThanhCong = true;
            cout << "Dang nhap thanh cong.\n";
        }
        else
        {
            soLanSai++;
            if (soLanSai == 4)
            {
                cout << "Dang nhap sai 4 lan - da thoat chuong trinh.\n";
            }
            else
            {
                cout << "Tai khoan hoac mat khau khong dung. Con "
                     << 4 - soLanSai << " lan thu.\n";
            }
        }
    }

    if (!dangNhapThanhCong)
    {
        return 0;
    }

    SinhVien ds[100];
    int n = 3;

    ds[0] = {"SV001", "Nguyen Van An", 20, 8.5};
    ds[1] = {"SV002", "Tran Thi Binh", 21, 7.8};
    ds[2] = {"SV003", "Le Hoang Cuong", 19, 9.0};

    int luaChon = 0;
    while (luaChon != 6)
    {
        cout << "\nMenu quản lí sinh viên" << endl;
        cout << "1. Them sinh vien\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Tim kiem sinh vien\n";
        cout << "4. Sua thong tin sinh vien\n";
        cout << "5. Xoa sinh vien\n";
        cout << "6. Thoat chuong trinh\n";
        cout << "Lua chon: ";
        cin >> luaChon;
        cin.ignore();

        switch (luaChon)
        {
        case 1:
            themSinhVien(ds, n);
            break;

        case 2:
            hienThiDanhSach(ds, n);
            break;

        case 3:
        {
            cout << "1. Tim theo ma sinh vien\n";
            cout << "2. Tim gan dung theo ten\n";
            cout << "Lua chon: ";
            int kieuTim;
            cin >> kieuTim;
            cin.ignore();
            // cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (kieuTim == 1)
            {
                cout << "Nhap ma sinh vien: ";
                string maSV;
                getline(cin, maSV);
                int viTri = timViTriTheoMa(ds, n, maSV);
                if (viTri == -1)
                {
                    cout << "Khong tim thay sinh vien.\n";
                }
                else
                {
                    hienThiDanhSach(&ds[viTri], 1);
                }
            }
            else if (kieuTim == 2)
            {
                cout << "Nhap ten can tim: ";
                string ten;
                getline(cin, ten);
                SinhVien ketQua[100];
                int soKetQua = timDanhSachTheoTen(ds, n, ten, ketQua);
                if (soKetQua == 0)
                {
                    cout << "Khong tim thay sinh vien.\n";
                }
                else
                {
                    hienThiDanhSach(ketQua, soKetQua);
                }
            }
            else
            {
                cout << "Lua chon khong hop le.\n";
            }
            break;
        }

        case 4:
            suaSinhVien(ds, n);
            break;

        case 5:
            xoaSinhVien(ds, n);
            break;

        case 6:
            cout << "Da thoat chuong trinh.\n";
            break;

        default:
            cout << "Lua chon khong hop le.\n";
        }
    }

    return 0;
}
