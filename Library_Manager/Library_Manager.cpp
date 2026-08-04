#include <iostream>
#include <limits>
#include "Library.h"

using namespace std;

const string TEN_FILE = "data/books.txt";

int main()
{
    Library thuVien;

    // Đọc dữ liệu khi khởi động
    thuVien.docDuLieu(TEN_FILE);

    int luaChon;

    do
    {
        thuVien.hienThiMenu();

        cout << "\nNhap lua chon: ";

        cin >> luaChon;

        while (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Vui long nhap so: ";
            cin >> luaChon;
        }

        switch (luaChon)
        {
        case 1:
            thuVien.themSach();
            break;

        case 2:
            thuVien.hienThiDanhSach();
            break;

        case 3:
            thuVien.timSachTheoMa();
            break;

        case 4:
            thuVien.timSachTheoTen();
            break;

        case 5:
            thuVien.suaThongTinSach();
            break;

        case 6:
            thuVien.xoaSach();
            break;

        case 7:
            thuVien.muonSach();
            break;

        case 8:
            thuVien.traSach();
            break;

        case 9:
            thuVien.thongKeSoLuongSach();
            break;

        case 0:
            thuVien.luuDuLieu(TEN_FILE);

            cout << "\nCam on ban da su dung chuong trinh!\n";
            break;

        default:
            cout << "\nLua chon khong hop le!\n";
        }

        if (luaChon != 0)
        {
            cout << endl;
            system("pause");
            system("cls");
        }

    } while (luaChon != 0);

    return 0;
}