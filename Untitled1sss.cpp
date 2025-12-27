#include <iostream>
#include <string>

using namespace std;

// ==========================================
// 1. TÍNH ÐÓNG GÓI: T?o các ð?i tý?ng d? li?u
// ==========================================
class LopHoc {
public:
    string maLop, tenLop, chuyenNganh, phanLoai;
    
    // Hàm hi?n th? thông tin l?p
    void hienThi() {
        cout << "Ma: " << maLop << " | Ten: " << tenLop 
             << " | Nganh: " << chuyenNganh << " | Loai: " << phanLoai << endl;
    }
};

class SinhVien {
public:
    string maSV, tenSV, ngaySinh, email, sdt;

    // Hàm hi?n th? thông tin sinh viên
    void hienThi() {
        cout << "Ma: " << maSV << " | Ten: " << tenSV 
             << " | NS: " << ngaySinh << " | Email: " << email << endl;
    }
};

// ==========================================
// 2. TÍNH K? TH?A & ÐA H?NH (L?p cha chung)
// ==========================================
class QuanLyChung {
public:
    // virtual ð? các l?p con có th? "ðè" (override) n?i dung lên
    virtual void hienThiDanhSach() = 0;
    virtual void themMoi() = 0;
};

// ==========================================
// 3. QU?N L? CHI TI?T (L?p con)
// ==========================================

// Qu?n l? L?p h?c k? th?a t? QuanLyChung
class QuanLyLopHoc : public QuanLyChung {
    LopHoc danhSachLop[100]; // M?ng ch?a t?i ða 100 l?p
    int soLuongLop = 0;

public:
    void hienThiDanhSach() override {
        cout << "\n--- DANH SACH LOP HOC ---\n";
        for (int i = 0; i < soLuongLop; i++) {
            danhSachLop[i].hienThi();
        }
    }

    void themMoi() override {
        LopHoc x;
        cout << "Nhap ma lop: "; cin >> x.maLop;
        cout << "Nhap ten lop: "; cin.ignore(); getline(cin, x.tenLop);
        cout << "Nhap chuyen nganh: "; getline(cin, x.chuyenNganh);
        cout << "Nhap phan loai (CNTT/NN): "; getline(cin, x.phanLoai);
        
        danhSachLop[soLuongLop] = x;
        soLuongLop++;
        cout << "=> Them lop thanh cong!\n";
    }
};

// Qu?n l? Sinh viên k? th?a t? QuanLyChung
class QuanLySinhVien : public QuanLyChung {
    SinhVien danhSachSV[100];
    int soLuongSV = 0;

public:
    void hienThiDanhSach() override {
        cout << "\n--- DANH SACH SINH VIEN ---\n";
        for (int i = 0; i < soLuongSV; i++) {
            danhSachSV[i].hienThi();
        }
    }

    void themMoi() override {
        SinhVien s;
        cout << "Nhap ma SV: "; cin >> s.maSV;
        cout << "Nhap ten SV: "; cin.ignore(); getline(cin, s.tenSV);
        cout << "Nhap ngay sinh: "; getline(cin, s.ngaySinh);
        cout << "Nhap email: "; getline(cin, s.email);
        
        danhSachSV[soLuongSV] = s;
        soLuongSV++;
        cout << "=> Them sinh vien thanh cong!\n";
    }
};

// ==========================================
// 4. CHÝÕNG TR?NH CHÍNH (MENU)
// ==========================================
int main() {
    QuanLyLopHoc qlLop;
    QuanLySinhVien qlSV;
    int luaChonChinh, luaChonCon;

    do {
        cout << "\n===== HE THONG RIKKEI EDU =====\n";
        cout << "1. Quan ly Lop hoc\n";
        cout << "2. Quan ly Sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Chon chuc nang: "; cin >> luaChonChinh;

        if (luaChonChinh == 1 || luaChonChinh == 2) {
            // Xác ð?nh ðang làm vi?c v?i ð?i tý?ng nào (Ða h?nh)
            QuanLyChung* ql;
            if (luaChonChinh == 1) ql = &qlLop;
            else ql = &qlSV;

            do {
                cout << "\n--- MENU CHI TIET ---\n";
                cout << "1. Hien thi\n2. Them moi\n0. Quay lai\n";
                cout << "Chon: "; cin >> luaChonCon;

                if (luaChonCon == 1) ql->hienThiDanhSach();
                else if (luaChonCon == 2) ql->themMoi();

            } while (luaChonCon != 0);
        }

    } while (luaChonChinh != 0);

    return 0;
}

