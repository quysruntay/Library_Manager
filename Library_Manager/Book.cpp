#include "Book.h"
#include <limits>

using namespace std;

// Constructor 

Book::Book()
{
    sachId = "";
    tieuDe = "";
    tacGia = "";
    theLoai = "";
    namXuatBan = 0;
    soLuong = 0;
}

// Constructor tham số

Book::Book(string sachId,
    string tieuDe,
    string tacGia,
    string theLoai,
    int namXuatBan,
    int soLuong)
{
    this->sachId = sachId;
    this->tieuDe = tieuDe;
    this->tacGia = tacGia;
    this->theLoai = theLoai;
    this->namXuatBan = namXuatBan;
    this->soLuong = soLuong;
}

// Nhập thông tin sách

void Book::nhapThongTin()
{
    cout << "\n========== NHAP THONG TIN SACH ==========\n";

    cout << "Nhap ma sach: ";
    cin >> sachId;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Nhap tieu de: ";
    getline(cin, tieuDe);

    cout << "Nhap tac gia: ";
    getline(cin, tacGia);

    cout << "Nhap the loai: ";
    getline(cin, theLoai);

    do
    {
        cout << "Nhap nam xuat ban: ";
        cin >> namXuatBan;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            namXuatBan = -1;
        }

        if (namXuatBan <= 0)
        {
            cout << "Nam xuat ban khong hop le!" << endl;
        }

    } while (namXuatBan <= 0);

    do
    {
        cout << "Nhap so luong: ";
        cin >> soLuong;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            soLuong = -1;
        }

        if (soLuong < 0)
        {
            cout << "So luong khong hop le!" << endl;
        }

    } while (soLuong < 0);
}

// Hiển thị thông tin sách

void Book::hienThiThongTin() const
{
    cout << "\n========================================" << endl;
    cout << "Ma sach      : " << sachId << endl;
    cout << "Tieu de      : " << tieuDe << endl;
    cout << "Tac gia      : " << tacGia << endl;
    cout << "The loai     : " << theLoai << endl;
    cout << "Nam xuat ban : " << namXuatBan << endl;
    cout << "So luong     : " << soLuong << endl;
    cout << "========================================" << endl;
}

// Mượn sách

bool Book::muonSach()
{
    if (soLuong <= 0)
    {
        cout << "\nSach da het!" << endl;
        return false;
    }

    --soLuong;

    return true;
}

// Trả sách

bool Book::traSach()
{
    ++soLuong;

    return true;
}

// Getter

string Book::laySachId() const
{
    return sachId;
}

string Book::layTieuDe() const
{
    return tieuDe;
}

string Book::layTacGia() const
{
    return tacGia;
}

string Book::layTheLoai() const
{
    return theLoai;
}

int Book::layNamXuatBan() const
{
    return namXuatBan;
}

int Book::laySoLuong() const
{
    return soLuong;
}

// Setter

void Book::datSachId(string sachIdMoi)
{
    sachId = sachIdMoi;
}

void Book::datTieuDe(string tieuDeMoi)
{
    tieuDe = tieuDeMoi;
}

void Book::datTacGia(string tacGiaMoi)
{
    tacGia = tacGiaMoi;
}

void Book::datTheLoai(string theLoaiMoi)
{
    theLoai = theLoaiMoi;
}

void Book::datNamXuatBan(int namMoi)
{
    namXuatBan = namMoi;
}

void Book::datSoLuong(int soLuongMoi)
{
    soLuong = soLuongMoi;
}