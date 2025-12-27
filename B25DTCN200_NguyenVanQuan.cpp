#include <iostream>
#include <string>

using namespace std;
bool kiemTraEmail(string email) {

    if (email.empty()) {
        return false;
    }
    
    int viTriAt = -1;
    for (int i = 0; i < email.length(); i++) {
        if (email[i] == '@') {
            viTriAt = i;
            break;
        }
    }
    
    if (viTriAt == -1 || viTriAt == 0) {
        return false;
    }
   
    bool coCham = false;
    for (int i = viTriAt + 1; i < email.length(); i++) {
        if (email[i] == '.') {
            coCham = true;
            break;
        }
    }
    
    if (!coCham) {
        return false;
    }

    if (viTriAt == email.length() - 1) {
        return false;
    }

    int viTriChamCuoi = -1;
    for (int i = email.length() - 1; i >= 0; i--) {
        if (email[i] == '.') {
            viTriChamCuoi = i;
            break;
        }
    }
    
    if (viTriChamCuoi == -1 || email.length() - viTriChamCuoi < 3) {
        return false;
    }
    
    return true;
}

bool laNamNhuan(int nam) {
    if (nam % 400 == 0) {
        return true;
    }
    if (nam % 100 == 0) {
        return false;
    }
    if (nam % 4 == 0) {
        return true;
    }
    return false;
}

bool kiemTraNgaySinh(string ngaySinh) {
    if (ngaySinh.empty()) {
        return false;
    }

    if (ngaySinh.length() != 10) {
        return false;
    }
    
    if (ngaySinh[2] != '/' || ngaySinh[5] != '/') {
        return false;
    }

    string strNgay = "";
    string strThang = "";
    string strNam = "";
    
    strNgay = strNgay + ngaySinh[0] + ngaySinh[1];
    strThang = strThang + ngaySinh[3] + ngaySinh[4];
    strNam = strNam + ngaySinh[6] + ngaySinh[7] + ngaySinh[8] + ngaySinh[9];
    
    int ngay = 0, thang = 0, nam = 0;
    
    for (int i = 0; i < strNgay.length(); i++) {
        if (strNgay[i] < '0' || strNgay[i] > '9') {
            return false;
        }
        ngay = ngay * 10 + (strNgay[i] - '0');
    }
    
    for (int i = 0; i < strThang.length(); i++) {
        if (strThang[i] < '0' || strThang[i] > '9') {
            return false;
        }
        thang = thang * 10 + (strThang[i] - '0');
    }
    
    for (int i = 0; i < strNam.length(); i++) {
        if (strNam[i] < '0' || strNam[i] > '9') {
            return false;
        }
        nam = nam * 10 + (strNam[i] - '0');
    }
    
    if (thang < 1 || thang > 12) {
        return false;
    }

    if (nam < 1900 || nam > 2024) {
        return false;
    }
    
    int soNgayToiDa = 31;
    
    if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
        soNgayToiDa = 30;
    } else if (thang == 2) {
        if (laNamNhuan(nam)) {
            soNgayToiDa = 29;
        } else {
            soNgayToiDa = 28;
        }
    }
    
    if (ngay < 1 || ngay > soNgayToiDa) {
        return false;
    }
    
    return true;
}

class LopHoc {
private:
    string maLop;
    string tenLop;
    string chuyenNganh;
    string phanLoai;
    
public:
    void nhap() {
        cout << "\n--- Nhap thong tin lop hoc ---" << endl;
        
        do {
            cout << "Ma lop: ";
            cin >> maLop;
            if (maLop.empty()) {
                cout << "Ma lop khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (maLop.empty());
        
        cin.ignore();
      
        do {
            cout << "Ten lop: ";
            getline(cin, tenLop);
            if (tenLop.empty()) {
                cout << "Ten lop khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (tenLop.empty());
       
        do {
            cout << "Chuyen nganh: ";
            getline(cin, chuyenNganh);
            if (chuyenNganh.empty()) {
                cout << "Chuyen nganh khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (chuyenNganh.empty());
        
        do {
            cout << "Phan loai (CNTT/Ngoai ngu): ";
            getline(cin, phanLoai);
            if (phanLoai.empty()) {
                cout << "Phan loai khong duoc de trong! Vui long nhap lai." << endl;
            } else if (phanLoai != "CNTT" && phanLoai != "Ngoai ngu") {
                cout << "Chi chap nhan 'CNTT' hoac 'Ngoai ngu'! Vui long nhap lai." << endl;
                phanLoai = "";
            }
        } while (phanLoai.empty());
    }
 
    void hienThi() {
        cout << "| ";
        
        cout << maLop;
        for (int i = maLop.length(); i < 15; i++) cout << " ";
        cout << "| ";
 
        if (tenLop.length() > 25) {
            for (int i = 0; i < 22; i++) cout << tenLop[i];
            cout << "...";
        } else {
            cout << tenLop;
            for (int i = tenLop.length(); i < 25; i++) cout << " ";
        }
        cout << "| ";
 
        if (chuyenNganh.length() > 20) {
            for (int i = 0; i < 17; i++) cout << chuyenNganh[i];
            cout << "...";
        } else {
            cout << chuyenNganh;
            for (int i = chuyenNganh.length(); i < 20; i++) cout << " ";
        }
        cout << "| ";

        cout << phanLoai;
        for (int i = phanLoai.length(); i < 15; i++) cout << " ";
        cout << "|" << endl;
    }

    void capNhat() {
        cin.ignore();
        cout << "\n--- Cap nhat thong tin ---" << endl;
      
        do {
            cout << "Ten lop moi: ";
            getline(cin, tenLop);
            if (tenLop.empty()) {
                cout << "Ten lop khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (tenLop.empty());
 
        do {
            cout << "Chuyen nganh moi: ";
            getline(cin, chuyenNganh);
            if (chuyenNganh.empty()) {
                cout << "Chuyen nganh khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (chuyenNganh.empty());
  
        do {
            cout << "Phan loai moi: ";
            getline(cin, phanLoai);
            if (phanLoai.empty()) {
                cout << "Phan loai khong duoc de trong! Vui long nhap lai." << endl;
            } else if (phanLoai != "CNTT" && phanLoai != "Ngoai ngu") {
                cout << "Chi chap nhan 'CNTT' hoac 'Ngoai ngu'! Vui long nhap lai." << endl;
                phanLoai = "";
            }
        } while (phanLoai.empty());
        
        cout << "Cap nhat thanh cong!" << endl;
    }
    
    string getMa() {
        return maLop;
    }
};

class SinhVien {
private:
    string maSV;
    string tenSV;
    string ngaySinh;
    string email;
    string soDT;
    
public:
    void nhap() {
        cout << "\n--- Nhap thong tin sinh vien ---" << endl;
        
        do {
            cout << "Ma sinh vien: ";
            cin >> maSV;
            if (maSV.empty()) {
                cout << "Ma sinh vien khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (maSV.empty());
        
        cin.ignore();
        
        do {
            cout << "Ten sinh vien: ";
            getline(cin, tenSV);
            if (tenSV.empty()) {
                cout << "Ten sinh vien khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (tenSV.empty());
        
        do {
            cout << "Ngay sinh (dd/mm/yyyy): ";
            getline(cin, ngaySinh);
            if (ngaySinh.empty()) {
                cout << "Ngay sinh khong duoc de trong! Vui long nhap lai." << endl;
            } else if (!kiemTraNgaySinh(ngaySinh)) {
                cout << "Ngay sinh khong hop le! (VD: 15/03/2005)" << endl;
                ngaySinh = ""; 
            }
        } while (ngaySinh.empty());
        
        do {
            cout << "Email: ";
            getline(cin, email);
            if (email.empty()) {
                cout << "Email khong duoc de trong! Vui long nhap lai." << endl;
            } else if (!kiemTraEmail(email)) {
                cout << "Email khong hop le! (VD: abc@gmail.com)" << endl;
                email = "";
            }
        } while (email.empty());
        
        do {
            cout << "So dien thoai: ";
            getline(cin, soDT);
            if (soDT.empty()) {
                cout << "So dien thoai khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (soDT.empty());
    }
    
    void hienThi() {
        cout << "| ";
        
        cout << maSV;
        for (int i = maSV.length(); i < 12; i++) cout << " ";
        cout << "| ";
       
        if (tenSV.length() > 25) {
            for (int i = 0; i < 22; i++) cout << tenSV[i];
            cout << "...";
        } else {
            cout << tenSV;
            for (int i = tenSV.length(); i < 25; i++) cout << " ";
        }
        cout << "| ";
        
        cout << ngaySinh;
        for (int i = ngaySinh.length(); i < 12; i++) cout << " ";
        cout << "| ";
    
        if (email.length() > 30) {
            for (int i = 0; i < 27; i++) cout << email[i];
            cout << "...";
        } else {
            cout << email;
            for (int i = email.length(); i < 30; i++) cout << " ";
        }
        cout << "| ";
    
        cout << soDT;
        for (int i = soDT.length(); i < 15; i++) cout << " ";
        cout << "|" << endl;
    }
 
    void capNhat() {
        cin.ignore();
        cout << "\n--- Cap nhat thong tin ---" << endl;
  
        do {
            cout << "Ten moi: ";
            getline(cin, tenSV);
            if (tenSV.empty()) {
                cout << "Ten khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (tenSV.empty());
        
        do {
            cout << "Ngay sinh moi (dd/mm/yyyy): ";
            getline(cin, ngaySinh);
            if (ngaySinh.empty()) {
                cout << "Ngay sinh khong duoc de trong! Vui long nhap lai." << endl;
            } else if (!kiemTraNgaySinh(ngaySinh)) {
                cout << "Ngay sinh khong hop le! (VD: 15/03/2005)" << endl;
                ngaySinh = ""; 
            }
        } while (ngaySinh.empty());
        
        do {
            cout << "Email moi: ";
            getline(cin, email);
            if (email.empty()) {
                cout << "Email khong duoc de trong! Vui long nhap lai." << endl;
            } else if (!kiemTraEmail(email)) {
                cout << "Email khong hop le! (VD: abc@gmail.com)" << endl;
                email = ""; 
            }
        } while (email.empty());
        
        do {
            cout << "So dien thoai moi: ";
            getline(cin, soDT);
            if (soDT.empty()) {
                cout << "So dien thoai khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (soDT.empty());
        
        cout << "Cap nhat thanh cong!" << endl;
    }
    
    string getMa() {
        return maSV;
    }
};

class QuanLyLopHoc {
private:
    LopHoc ds[50];
    int soLuong;
    
public:
    QuanLyLopHoc() {
        soLuong = 0;
    }
    
    void hienThi() {
        if (soLuong == 0) {
            cout << "\nDanh sach trong!" << endl;
            return;
        }
        
        cout << "\n===== DANH SACH LOP HOC =====" << endl;
        for (int i = 0; i < soLuong; i++) {
            cout << "\n--- Lop thu " << (i+1) << " ---" << endl;
            ds[i].hienThi();
        }
        cout << "\nTong: " << soLuong << " lop" << endl;
    }
    
    void them() {
        if (soLuong >= 50) {
            cout << "\nDanh sach day!" << endl;
            return;
        }
        
        LopHoc lopMoi;
        lopMoi.nhap();
        
        for (int i = 0; i < soLuong; i++) {
            if (ds[i].getMa() == lopMoi.getMa()) {
                cout << "\nLoi: Ma lop da ton tai! Vui long nhap ma khac." << endl;
                return;
            }
        }
        
        ds[soLuong] = lopMoi;
        soLuong++;
        cout << "\nThem thanh cong!" << endl;
    }
    
    void xoa() {
        if (soLuong == 0) {
            cout << "\nDanh sach trong!" << endl;
            return;
        }
        
        string ma;
        do {
            cout << "\nNhap ma lop can xoa: ";
            cin >> ma;
            if (ma.empty()) {
                cout << "Ma khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (ma.empty());
        
        int viTri = -1;
        for (int i = 0; i < soLuong; i++) {
            if (ds[i].getMa() == ma) {
                viTri = i;
                break;
            }
        }
        
        if (viTri == -1) {
            cout << "Khong tim thay!" << endl;
            return;
        }
        
        for (int i = viTri; i < soLuong - 1; i++) {
            ds[i] = ds[i + 1];
        }
        soLuong--;
        cout << "Xoa thanh cong!" << endl;
    }
    
    void capNhat() {
        if (soLuong == 0) {
            cout << "\nDanh sach trong!" << endl;
            return;
        }
        
        string ma;
        do {
            cout << "\nNhap ma lop can cap nhat: ";
            cin >> ma;
            if (ma.empty()) {
                cout << "Ma khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (ma.empty());
        
        for (int i = 0; i < soLuong; i++) {
            if (ds[i].getMa() == ma) {
                ds[i].capNhat();
                return;
            }
        }
        
        cout << "Khong tim thay!" << endl;
    }
};

class QuanLySinhVien {
private:
    SinhVien ds[50];
    int soLuong;
    
public:
    QuanLySinhVien() {
        soLuong = 0;
    }
    
    void hienThi() {
        if (soLuong == 0) {
            cout << "\nDanh sach trong!" << endl;
            return;
        }
        
        cout << "\n===== DANH SACH SINH VIEN =====" << endl;
        for (int i = 0; i < soLuong; i++) {
            cout << "\n--- Sinh vien thu " << (i+1) << " ---" << endl;
            ds[i].hienThi();
        }
        cout << "\nTong: " << soLuong << " sinh vien" << endl;
    }
    
    void them() {
        if (soLuong >= 50) {
            cout << "\nDanh sach day!" << endl;
            return;
        }
        
        SinhVien svMoi;
        svMoi.nhap();
        
        for (int i = 0; i < soLuong; i++) {
            if (ds[i].getMa() == svMoi.getMa()) {
                cout << "\nLoi: Ma sinh vien da ton tai! Vui long nhap ma khac." << endl;
                return;
            }
        }
        
        ds[soLuong] = svMoi;
        soLuong++;
        cout << "\nThem thanh cong!" << endl;
    }
    
    void xoa() {
        if (soLuong == 0) {
            cout << "\nDanh sach trong!" << endl;
            return;
        }
        
        string ma;
        do {
            cout << "\nNhap ma sinh vien can xoa: ";
            cin >> ma;
            if (ma.empty()) {
                cout << "Ma khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (ma.empty());
        
        int viTri = -1;
        for (int i = 0; i < soLuong; i++) {
            if (ds[i].getMa() == ma) {
                viTri = i;
                break;
            }
        }
        
        if (viTri == -1) {
            cout << "Khong tim thay!" << endl;
            return;
        }
        
        for (int i = viTri; i < soLuong - 1; i++) {
            ds[i] = ds[i + 1];
        }
        soLuong--;
        cout << "Xoa thanh cong!" << endl;
    }
    
    void capNhat() {
        if (soLuong == 0) {
            cout << "\nDanh sach trong!" << endl;
            return;
        }
        
        string ma;
        do {
            cout << "\nNhap ma sinh vien can cap nhat: ";
            cin >> ma;
            if (ma.empty()) {
                cout << "Ma khong duoc de trong! Vui long nhap lai." << endl;
            }
        } while (ma.empty());
        
        for (int i = 0; i < soLuong; i++) {
            if (ds[i].getMa() == ma) {
                ds[i].capNhat();
                return;
            }
        }
        
        cout << "Khong tim thay!" << endl;
    }
};

void menuLopHoc(QuanLyLopHoc &ql) {
    int chon;
    do {
        cout << "\n===== QUAN LY LOP HOC =====" << endl;
        cout << "1. Hien thi" << endl;
        cout << "2. Them moi" << endl;
        cout << "3. Xoa" << endl;
        cout << "4. Cap nhat" << endl;
        cout << "0. Quay lai" << endl;
        cout << "Chon: ";
        cin >> chon;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Nhap sai! Vui long nhap so tu 0-4." << endl;
            continue;
        }
        
        if (chon == 1) {
            ql.hienThi();
        } else if (chon == 2) {
            ql.them();
        } else if (chon == 3) {
            ql.xoa();
        } else if (chon == 4) {
            ql.capNhat();
        } else if (chon == 0) {
            cout << "Quay lai..." << endl;
        } else {
            cout << "Chon sai! Vui long chon tu 0-4." << endl;
        }
    } while (chon != 0);
}

void menuSinhVien(QuanLySinhVien &ql) {
    int chon;
    do {
        cout << "\n===== QUAN LY SINH VIEN =====" << endl;
        cout << "1. Hien thi" << endl;
        cout << "2. Them moi" << endl;
        cout << "3. Xoa" << endl;
        cout << "4. Cap nhat" << endl;
        cout << "0. Quay lai" << endl;
        cout << "Chon: ";
        cin >> chon;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Nhap sai! Vui long nhap so tu 0-4." << endl;
            continue;
        }
        
        if (chon == 1) {
            ql.hienThi();
        } else if (chon == 2) {
            ql.them();
        } else if (chon == 3) {
            ql.xoa();
        } else if (chon == 4) {
            ql.capNhat();
        } else if (chon == 0) {
            cout << "Quay lai..." << endl;
        } else {
            cout << "Chon sai! Vui long chon tu 0-4." << endl;
        }
    } while (chon != 0);
}

int main() {
    QuanLyLopHoc qlLop;
    QuanLySinhVien qlSV;
    
    int chon;
    
    cout << "\n********************************" << endl;
    cout << "*   HE THONG RIKKEI EDU       *" << endl;
    cout << "********************************" << endl;
    
    do {
        cout << "\n===== MENU CHINH =====" << endl;
        cout << "1. Quan ly lop hoc" << endl;
        cout << "2. Quan ly sinh vien" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon: ";
        cin >> chon;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Nhap sai! Vui long nhap so tu 0-2." << endl;
            continue;
        }
        
        if (chon == 1) {
            menuLopHoc(qlLop);
        } else if (chon == 2) {
            menuSinhVien(qlSV);
        } else if (chon == 0) {
            cout << "\nCam on ban da su dung!" << endl;
        } else {
            cout << "Chon sai! Vui long chon tu 0-2." << endl;
        }
    } while (chon != 0);
    
    return 0;
}
