#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <sstream>
#include <cctype>
#include <limits>

using namespace std;

const int MAX_SINH_VIEN = 100;
const int MAX_TAI_KHOAN = 100;
const string TEN_FILE = "sinhvien.txt";
const string TEN_FILE_TAI_KHOAN = "taikhoan.txt";

struct SinhVien
{
    string maSV;
    string hoTen;
    int tuoi;
    double diemTB;
};

struct TaiKhoan
{
    string tenDangNhap;
    string matKhau;
};

// Xoa phan con lai cua dong nhap.
void xoaDongNhap()
{
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// Chuyen chu cai tieng Anh tu in hoa sang in thuong.
string chuyenThanhChuThuong(string xau)
{
    for (int i = 0; i < (int)xau.length(); i++)
    {
        xau[i] = (char)tolower((unsigned char)xau[i]);
    }
    return xau;
}

// Tim vi tri sinh vien theo ma. Khong tim thay thi tra ve -1.
int timViTriTheoMa(const SinhVien ds[], int n, const string &ma)
{
    for (int i = 0; i < n; i++)
    {
        if (ds[i].maSV == ma)
            return i;
    }
    return -1;
}

// Tim gan dung theo ten, khong phan biet chu hoa/chu thuong.
int timDanhSachTheoTen(const SinhVien ds[], int n,
                       const string &ten, SinhVien ketQua[])
{
    string tuKhoa = chuyenThanhChuThuong(ten);
    int soKetQua = 0;

    if (tuKhoa.empty())
        return 0;

    for (int i = 0; i < n; i++)
    {
        string hoTen = chuyenThanhChuThuong(ds[i].hoTen);

        if (hoTen.find(tuKhoa) != string::npos)
        {
            ketQua[soKetQua] = ds[i];
            soKetQua++;
        }
    }

    return soKetQua;
}

// Ghi toan bo danh sach vao file sinhvien.txt.
bool luuDanhSachSinhVien(const SinhVien ds[], int n)
{
    fstream file(TEN_FILE.c_str(), ios::out | ios::trunc);

    if (!file.is_open())
    {
        cout << "Khong mo duoc file de ghi du lieu.\n";
        return false;
    }

    // Moi sinh vien duoc luu tren 4 dong:
    // maSV, hoTen, tuoi, diemTB.
    for (int i = 0; i < n; i++)
    {
        file << ds[i].maSV << '\n';
        file << ds[i].hoTen << '\n';
        file << ds[i].tuoi << '\n';
        file << ds[i].diemTB << '\n';
    }

    file.close();
    return true;
}

// Doc danh sach tu file. Tra ve false neu file chua ton tai/khong doc duoc.
bool docDanhSach(SinhVien ds[], int &n)
{
    fstream file(TEN_FILE.c_str(), ios::in);

    if (!file.is_open())
        return false;

    n = 0;

    while (n < MAX_SINH_VIEN)
    {
        SinhVien sv;

        if (!getline(file, sv.maSV))
            break;

        if (!getline(file, sv.hoTen))
            break;

        if (!(file >> sv.tuoi))
            break;

        if (!(file >> sv.diemTB))
            break;

        // Bo ky tu xuong dong sau diemTB.
        file.ignore(numeric_limits<streamsize>::max(), '\n');

        ds[n] = sv;
        n++;
    }

    file.close();
    return true;
}

bool luuDanhSachTaiKhoan(const TaiKhoan ds[], int n)
{
    fstream file(TEN_FILE_TAI_KHOAN.c_str(), ios::out | ios::trunc);

    if (!file.is_open())
    {
        cout << "Khong mo duoc file tai khoan de ghi du lieu.\n";
        return false;
    }

    for (int i = 0; i < n; i++)
    {
        file << ds[i].tenDangNhap << '\n';
        file << ds[i].matKhau << '\n';
    }

    file.close();
    return true;
}

bool docDanhSachTaiKhoan(TaiKhoan ds[], int &n)
{
    fstream file(TEN_FILE_TAI_KHOAN.c_str(), ios::in);

    if (!file.is_open())
        return false;

    n = 0;

    while (n < MAX_TAI_KHOAN)
    {
        TaiKhoan tk;

        if (!getline(file, tk.tenDangNhap))
            break;

        if (!getline(file, tk.matKhau))
            break;

        ds[n] = tk;
        n++;
    }

    file.close();
    return true;
}

int timTaiKhoan(const TaiKhoan ds[], int n, const string &tenDangNhap)
{
    for (int i = 0; i < n; i++)
    {
        if (ds[i].tenDangNhap == tenDangNhap)
            return i;
    }

    return -1;
}

bool dangNhap(const TaiKhoan ds[], int n)
{
    for (int lanThu = 1; lanThu <= 3; lanThu++)
    {
        string tenDangNhap;
        string matKhau;

        cout << "\n===== DANG NHAP =====\n";
        cout << "Ten dang nhap: ";
        getline(cin, tenDangNhap);
        cout << "Mat khau: ";
        getline(cin, matKhau);

        int viTri = timTaiKhoan(ds, n, tenDangNhap);

        if (viTri != -1 && ds[viTri].matKhau == matKhau)
        {
            cout << "Dang nhap thanh cong.\n";
            return true;
        }

        cout << "Sai tai khoan hoac mat khau.";

        if (lanThu < 3)
            cout << " Con " << 3 - lanThu << " lan thu.\n";
        else
            cout << "\n";
    }

    cout << "Da dang nhap sai 3 lan. Chuong trinh ket thuc.\n";
    return false;
}

void hienThiTaiKhoan(const TaiKhoan ds[], int n)
{
    if (n == 0)
    {
        cout << "Danh sach tai khoan dang rong.\n";
        return;
    }

    cout << '\n';
    cout << left << setw(5) << "STT"
         << setw(20) << "Ten dang nhap"
         << setw(20) << "Mat khau" << '\n';
    cout << string(45, '-') << '\n';

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(5) << i + 1
             << setw(20) << ds[i].tenDangNhap
             << setw(20) << ds[i].matKhau << '\n';
    }

    cout << "Du lieu tai khoan duoc luu trong file "
         << TEN_FILE_TAI_KHOAN << ".\n";
}

void hienThiDanhSach(const SinhVien ds[], int n)
{
    if (n == 0)
    {
        cout << "Danh sach sinh vien dang rong.\n";
        return;
    }

    cout << '\n';
    cout << left << setw(5) << "STT"
         << setw(15) << "Ma SV"
         << setw(28) << "Ho ten"
         << setw(8) << "Tuoi"
         << right << setw(10) << "Diem TB" << '\n';

    cout << string(66, '-') << '\n';

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(5) << i + 1
             << setw(15) << ds[i].maSV
             << setw(28) << ds[i].hoTen
             << setw(8) << ds[i].tuoi
             << right << setw(10) << fixed << setprecision(2)
             << ds[i].diemTB << '\n';
    }
}

void nhapTuoi(int &tuoi)
{
    while (true)
    {
        cout << "Nhap tuoi (18 - 60): ";
        cin >> tuoi;

        if (cin.fail())
        {
            cin.clear();
            xoaDongNhap();
            cout << "Tuoi phai la so nguyen. Vui long nhap lai.\n";
            continue;
        }

        xoaDongNhap();

        if (tuoi >= 18 && tuoi <= 60)
            return;

        cout << "Tuoi phai nam trong khoang 18 - 60.\n";
    }
}

void nhapDiem(double &diem)
{
    while (true)
    {
        cout << "Nhap diem TB (0 - 10): ";
        cin >> diem;

        if (cin.fail())
        {
            cin.clear();
            xoaDongNhap();
            cout << "Diem phai la so. Vui long nhap lai.\n";
            continue;
        }

        xoaDongNhap();

        if (diem >= 0.0 && diem <= 10.0)
            return;

        cout << "Diem phai nam trong khoang 0 - 10.\n";
    }
}

void themSinhVien(SinhVien ds[], int &n)
{
    if (n >= MAX_SINH_VIEN)
    {
        cout << "Danh sach da day, khong the them.\n";
        return;
    }

    SinhVien svMoi;

    cout << "Nhap ma sinh vien: ";
    getline(cin, svMoi.maSV);

    if (svMoi.maSV.empty())
    {
        cout << "Ma sinh vien khong duoc de trong.\n";
        return;
    }

    if (timViTriTheoMa(ds, n, svMoi.maSV) != -1)
    {
        cout << "Ma sinh vien da ton tai.\n";
        return;
    }

    cout << "Nhap ho ten: ";
    getline(cin, svMoi.hoTen);

    if (svMoi.hoTen.empty())
    {
        cout << "Ho ten khong duoc de trong.\n";
        return;
    }

    nhapTuoi(svMoi.tuoi);
    nhapDiem(svMoi.diemTB);

    ds[n] = svMoi;
    n++;

    if (luuDanhSachSinhVien(ds, n))
        cout << "Them sinh vien va luu file thanh cong.\n";
}

void timKiemSinhVien(const SinhVien ds[], int n)
{
    int kieuTim;

    cout << "1. Tim chinh xac theo ma sinh vien\n";
    cout << "2. Tim gan dung theo ten\n";
    cout << "Lua chon: ";
    cin >> kieuTim;

    if (cin.fail())
    {
        cin.clear();
        xoaDongNhap();
        cout << "Lua chon khong hop le.\n";
        return;
    }

    xoaDongNhap();

    if (kieuTim == 1)
    {
        string maSV;
        cout << "Nhap ma sinh vien can tim: ";
        getline(cin, maSV);

        int viTri = timViTriTheoMa(ds, n, maSV);

        if (viTri == -1)
            cout << "Khong tim thay sinh vien.\n";
        else
            hienThiDanhSach(&ds[viTri], 1);
    }
    else if (kieuTim == 2)
    {
        string ten;
        cout << "Nhap ten hoac mot phan ten can tim: ";
        getline(cin, ten);

        SinhVien ketQua[MAX_SINH_VIEN];
        int soKetQua = timDanhSachTheoTen(ds, n, ten, ketQua);

        if (soKetQua == 0)
            cout << "Khong tim thay sinh vien.\n";
        else
            hienThiDanhSach(ketQua, soKetQua);
    }
    else
    {
        cout << "Lua chon khong hop le.\n";
    }
}

void suaSinhVien(SinhVien ds[], int n)
{
    if (n == 0)
    {
        cout << "Danh sach dang rong.\n";
        return;
    }

    string maSV;
    cout << "Nhap ma sinh vien can sua: ";
    getline(cin, maSV);

    int viTri = timViTriTheoMa(ds, n, maSV);

    if (viTri == -1)
    {
        cout << "Khong tim thay sinh vien.\n";
        return;
    }

    int luaChon;
    do
    {
        cout << "\n--- SUA THONG TIN SINH VIEN ---\n";
        cout << "1. Sua ma sinh vien\n";
        cout << "2. Sua ho ten\n";
        cout << "3. Sua tuoi\n";
        cout << "4. Sua diem trung binh\n";
        cout << "5. Quay lai menu chinh\n";
        cout << "Lua chon: ";
        cin >> luaChon;

        if (cin.fail())
        {
            cin.clear();
            xoaDongNhap();
            cout << "Lua chon khong hop le.\n";
            continue;
        }

        xoaDongNhap();

        switch (luaChon)
        {
        case 1:
        {
            string maMoi;
            cout << "Nhap ma sinh vien moi: ";
            getline(cin, maMoi);

            int viTriMaMoi = timViTriTheoMa(ds, n, maMoi);

            if (maMoi.empty())
                cout << "Ma sinh vien khong duoc de trong.\n";
            else if (viTriMaMoi != -1 && viTriMaMoi != viTri)
                cout << "Ma sinh vien da ton tai.\n";
            else
            {
                ds[viTri].maSV = maMoi;
                if (luuDanhSachSinhVien(ds, n))
                    cout << "Cap nhat va luu file thanh cong.\n";
            }
            break;
        }

        case 2:
            cout << "Nhap ho ten moi: ";
            getline(cin, ds[viTri].hoTen);

            if (ds[viTri].hoTen.empty())
                cout << "Ho ten khong duoc de trong.\n";
            else if (luuDanhSachSinhVien(ds, n))
                cout << "Cap nhat va luu file thanh cong.\n";
            break;

        case 3:
            nhapTuoi(ds[viTri].tuoi);
            if (luuDanhSachSinhVien(ds, n))
                cout << "Cap nhat va luu file thanh cong.\n";
            break;

        case 4:
            nhapDiem(ds[viTri].diemTB);
            if (luuDanhSachSinhVien(ds, n))
                cout << "Cap nhat va luu file thanh cong.\n";
            break;

        case 5:
            cout << "Quay lai menu chinh.\n";
            break;

        default:
            cout << "Lua chon khong hop le.\n";
        }

    } while (luaChon != 5);
}

void xoaSinhVien(SinhVien ds[], int &n)
{
    if (n == 0)
    {
        cout << "Danh sach dang rong.\n";
        return;
    }

    string maSV;
    cout << "Nhap ma sinh vien can xoa: ";
    getline(cin, maSV);

    int viTri = timViTriTheoMa(ds, n, maSV);

    if (viTri == -1)
    {
        cout << "Khong tim thay sinh vien.\n";
        return;
    }

    string xacNhan;
    cout << "Nhap OK de xac nhan xoa: ";
    getline(cin, xacNhan);

    if (chuyenThanhChuThuong(xacNhan) != "ok")
    {
        cout << "Da huy thao tac xoa.\n";
        return;
    }

    for (int i = viTri; i < n - 1; i++)
        ds[i] = ds[i + 1];

    n--;

    if (luuDanhSachSinhVien(ds, n))
        cout << "Xoa sinh vien va cap nhat file thanh cong.\n";
}

int main()
{
    SinhVien ds[MAX_SINH_VIEN];
    int n = 0;
    TaiKhoan dsTaiKhoan[MAX_TAI_KHOAN];
    int soTaiKhoan = 0;

    if (docDanhSachTaiKhoan(dsTaiKhoan, soTaiKhoan))
    {
        cout << "Da doc " << soTaiKhoan << " tai khoan tu file "
             << TEN_FILE_TAI_KHOAN << ".\n";
    }
    else
    {
        cout << "Chua co file tai khoan. Dang tao tai khoan mau...\n";

        soTaiKhoan = 2;
        dsTaiKhoan[0] = {"admin", "123456"};
        dsTaiKhoan[1] = {"sv01", "111111"};

        if (luuDanhSachTaiKhoan(dsTaiKhoan, soTaiKhoan))
            cout << "Da tao file " << TEN_FILE_TAI_KHOAN
                 << " va luu 2 tai khoan mau.\n";
    }

    if (!dangNhap(dsTaiKhoan, soTaiKhoan))
        return 0;

    // Neu file da ton tai thi doc du lieu cu.
    // Neu chua co file thi tao danh sach mau va luu xuong file.
    if (docDanhSach(ds, n))
    {
        cout << "Da doc " << n << " sinh vien tu file "
             << TEN_FILE << ".\n";
    }
    else
    {
        cout << "Chua co file du lieu. Dang tao danh sach mau...\n";

        n = 3;
        ds[0] = {"SV001", "Nguyen Van An", 20, 8.5};
        ds[1] = {"SV002", "Tran Thi Binh", 21, 7.8};
        ds[2] = {"SV003", "Le Hoang Cuong", 19, 9.0};

        if (luuDanhSachSinhVien(ds, n))
            cout << "Da tao file " << TEN_FILE << " va luu 3 sinh vien mau.\n";
    }

    int luaChon = 0;

    do
    {
        cout << "\n========== QUAN LY SINH VIEN ==========\n";
        cout << "1. Them sinh vien\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Tim kiem sinh vien\n";
        cout << "4. Sua thong tin sinh vien\n";
        cout << "5. Xoa sinh vien\n";
        cout << "6. Hien thi tai khoan va mat khau\n";
        cout << "7. Thoat chuong trinh\n";
        cout << "=======================================\n";
        cout << "Lua chon: ";

        cin >> luaChon;

        if (cin.fail())
        {
            cin.clear();
            xoaDongNhap();
            cout << "Vui long nhap lua chon bang so.\n";
            continue;
        }

        xoaDongNhap();

        switch (luaChon)
        {
        case 1:
            themSinhVien(ds, n);
            break;

        case 2:
            hienThiDanhSach(ds, n);
            break;

        case 3:
            timKiemSinhVien(ds, n);
            break;

        case 4:
            suaSinhVien(ds, n);
            break;

        case 5:
            xoaSinhVien(ds, n);
            break;

        case 6:
            hienThiTaiKhoan(dsTaiKhoan, soTaiKhoan);
            break;

        case 7:
            cout << "Da thoat chuong trinh. Du lieu da duoc luu trong file.\n";
            break;

        default:
            cout << "Lua chon khong hop le.\n";
        }

    } while (luaChon != 7);

    return 0;
}
