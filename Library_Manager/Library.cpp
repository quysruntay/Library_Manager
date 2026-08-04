#include "Library.h"
#include <fstream>
#include <sstream>
#include <limits>

using namespace std;

const string TEN_FILE = "data/books.txt";

// =======================
// Constructor
// =======================

Library::Library()
{

}

// =======================
// Hiển thị menu
// =======================

void Library::hienThiMenu()
{
    cout << "\n==========================================" << endl;
    cout << "        HE THONG QUAN LY THU VIEN" << endl;
    cout << "==========================================" << endl;
    cout << "1. Them sach" << endl;
    cout << "2. Hien thi danh sach sach" << endl;
    cout << "3. Tim sach theo ma" << endl;
    cout << "4. Tim sach theo ten" << endl;
    cout << "5. Sua thong tin sach" << endl;
    cout << "6. Xoa sach" << endl;
    cout << "7. Muon sach" << endl;
    cout << "8. Tra sach" << endl;
    cout << "9. Thong ke so luong sach" << endl;
    cout << "0. Thoat" << endl;
    cout << "==========================================" << endl;
}

// =======================
// Thêm sách
// =======================

void Library::themSach()
{
    Book sachMoi;

    sachMoi.nhapThongTin();

    // Kiểm tra trùng mã sách
    for (const Book& sach : danhSachSach)
    {
        if (sach.laySachId() == sachMoi.laySachId())
        {
            cout << "\nMa sach da ton tai!" << endl;
            return;
        }
    }

    danhSachSach.push_back(sachMoi);

    luuDuLieu(TEN_FILE);

    cout << "\nThem sach thanh cong!" << endl;
}

// Hiển thị danh sách

void Library::hienThiDanhSach()
{
    if (danhSachSach.empty())
    {
        cout << "\nThu vien chua co sach!" << endl;
        return;
    }

    cout << "\n========== DANH SACH SACH ==========\n";

    for (const Book& sach : danhSachSach)
    {
        sach.hienThiThongTin();
    }

    cout << "\nTong dau sach: " << danhSachSach.size() << endl;
}

// Tìm theo mã

void Library::timSachTheoMa()
{
    if (danhSachSach.empty())
    {
        cout << "\nThu vien chua co sach!" << endl;
        return;
    }

    string maSach;

    cout << "\nNhap ma sach can tim: ";
    cin >> maSach;

    for (const Book& sach : danhSachSach)
    {
        if (sach.laySachId() == maSach)
        {
            cout << "\n===== TIM THAY SACH =====" << endl;

            sach.hienThiThongTin();

            return;
        }
    }

    cout << "\nKhong tim thay sach!" << endl;
}

// Tìm theo tên

void Library::timSachTheoTen()
{
    if (danhSachSach.empty())
    {
        cout << "\nThu vien chua co sach!" << endl;
        return;
    }

    string tenSach;

    cout << "\nNhap ten sach can tim: ";

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, tenSach);

    bool timThay = false;

    for (const Book& sach : danhSachSach)
    {
        if (sach.layTieuDe() == tenSach)
        {
            sach.hienThiThongTin();
            timThay = true;
        }
    }

    if (!timThay)
    {
        cout << "\nKhong tim thay sach!" << endl;
    }
}

void Library::suaThongTinSach()
{
    if (danhSachSach.empty())
    {
        cout << "\nThu vien chua co sach!" << endl;
        return;
    }

    string maSach;

    cout << "\nNhap ma sach can sua: ";
    cin >> maSach;

    for (size_t i = 0; i < danhSachSach.size(); i++)
    {
        if (danhSachSach[i].laySachId() == maSach)
        {
            string tieuDeMoi;
            string tacGiaMoi;
            string theLoaiMoi;
            int namMoi;
            int soLuongMoi;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "\nNhap tieu de moi: ";
            getline(cin, tieuDeMoi);

            cout << "Nhap tac gia moi: ";
            getline(cin, tacGiaMoi);

            cout << "Nhap the loai moi: ";
            getline(cin, theLoaiMoi);

            do
            {
                cout << "Nhap nam xuat ban moi: ";
                cin >> namMoi;

                if (namMoi <= 0)
                {
                    cout << "Nam khong hop le!\n";
                }

            } while (namMoi <= 0);

            do
            {
                cout << "Nhap so luong moi: ";
                cin >> soLuongMoi;

                if (soLuongMoi < 0)
                {
                    cout << "So luong khong hop le!\n";
                }

            } while (soLuongMoi < 0);

            danhSachSach[i].datTieuDe(tieuDeMoi);
            danhSachSach[i].datTacGia(tacGiaMoi);
            danhSachSach[i].datTheLoai(theLoaiMoi);
            danhSachSach[i].datNamXuatBan(namMoi);
            danhSachSach[i].datSoLuong(soLuongMoi);

            luuDuLieu(TEN_FILE);

            cout << "\nCap nhat thanh cong!" << endl;

            return;
        }
    }

    cout << "\nKhong tim thay sach!" << endl;
}

void Library::xoaSach()
{
    if (danhSachSach.empty())
    {
        cout << "\nThu vien chua co sach!" << endl;
        return;
    }

    string maSach;

    cout << "\nNhap ma sach can xoa: ";
    cin >> maSach;

    for (size_t i = 0; i < danhSachSach.size(); i++)
    {
        if (danhSachSach[i].laySachId() == maSach)
        {
            char luaChon;

            cout << "\nBan co chac chan muon xoa? (Y/N): ";
            cin >> luaChon;

            if (luaChon == 'Y' || luaChon == 'y')
            {
                danhSachSach.erase(danhSachSach.begin() + i);

                luuDuLieu(TEN_FILE);

                cout << "\nXoa sach thanh cong!" << endl;
            }
            else
            {
                cout << "\nDa huy xoa!" << endl;
            }

            return;
        }
    }

    cout << "\nKhong tim thay sach!" << endl;
}

// Mượn sách

void Library::muonSach()
{
    if (danhSachSach.empty())
    {
        cout << "\nThu vien chua co sach!" << endl;
        return;
    }

    string maSach;

    cout << "\nNhap ma sach can muon: ";
    cin >> maSach;

    for (size_t i = 0; i < danhSachSach.size(); i++)
    {
        if (danhSachSach[i].laySachId() == maSach)
        {
            if (danhSachSach[i].muonSach())
            {
                luuDuLieu(TEN_FILE);
                cout << "\nMuon sach thanh cong!" << endl;
            }
            else
            {
                cout << "\nKhong the muon sach!" << endl;
            }

            return;
        }
    }

    cout << "\nKhong tim thay sach!" << endl;
}

// Trả sách
void Library::traSach()
{
    if (danhSachSach.empty())
    {
        cout << "\nThu vien chua co sach!" << endl;
        return;
    }

    string maSach;

    cout << "\nNhap ma sach can tra: ";
    cin >> maSach;

    for (size_t i = 0; i < danhSachSach.size(); i++)
    {
        if (danhSachSach[i].laySachId() == maSach)
        {
            if (danhSachSach[i].traSach())
            {
                luuDuLieu(TEN_FILE);
                cout << "\nTra sach thanh cong!" << endl;
            }

            return;
        }
    }

    cout << "\nKhong tim thay sach!" << endl;
}

// Thống kê

void Library::thongKeSoLuongSach()
{
    if (danhSachSach.empty())
    {
        cout << "\nThu vien chua co sach!" << endl;
        return;
    }

    int tongSoQuyen = 0;

    for (const Book& sach : danhSachSach)
    {
        tongSoQuyen += sach.laySoLuong();
    }

    cout << "\n==================================" << endl;
    cout << "        THONG KE THU VIEN" << endl;
    cout << "==================================" << endl;
    cout << "Tong dau sach : " << danhSachSach.size() << endl;
    cout << "Tong so quyen : " << tongSoQuyen << endl;
    cout << "==================================" << endl;
}

// Lưu dữ liệu

void Library::luuDuLieu(const string& tenFile)
{
    ofstream file(tenFile);

    if (!file.is_open())
    {
        cout << "\nKhong mo duoc file!\n";
        return;
    }

    for (const Book& sach : danhSachSach)
    {
        file << sach.laySachId() << "|"
            << sach.layTieuDe() << "|"
            << sach.layTacGia() << "|"
            << sach.layTheLoai() << "|"
            << sach.layNamXuatBan() << "|"
            << sach.laySoLuong() << endl;
    }

    file.close();
}

// Đọc dữ liệu

void Library::docDuLieu(const string& tenFile)
{
    ifstream file(tenFile);

    if (!file.is_open())
    {
        return;
    }

    danhSachSach.clear();

    string dong;

    while (getline(file, dong))
    {
        stringstream ss(dong);

        string sachId;
        string tieuDe;
        string tacGia;
        string theLoai;
        string namXuatBan;
        string soLuong;

        getline(ss, sachId, '|');
        getline(ss, tieuDe, '|');
        getline(ss, tacGia, '|');
        getline(ss, theLoai, '|');
        getline(ss, namXuatBan, '|');
        getline(ss, soLuong);

        try
        {
            Book sach(
                sachId,
                tieuDe,
                tacGia,
                theLoai,
                stoi(namXuatBan),
                stoi(soLuong)
            );

            danhSachSach.push_back(sach);
        }
        catch (...)
        {
            cout << "\nBo qua dong du lieu loi: " << dong << endl;
        }
    }

    file.close();
}