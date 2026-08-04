#pragma once

#include <iostream>
#include <vector>
#include <string>

#include "Book.h"

using namespace std;

class Library
{
private:

    vector<Book> danhSachSach;

public:

    // Constructor
    Library();

    // Menu
    void hienThiMenu();

    // Chức năng quản lý sách
    void themSach();
    void hienThiDanhSach();
    void timSachTheoMa();
    void timSachTheoTen();
    void suaThongTinSach();
    void xoaSach();

    // Chức năng mượn / trả
    void muonSach();
    void traSach();

    // Lưu / Đọc dữ liệu
    void luuDuLieu(const string& tenFile);
    void docDuLieu(const string& tenFile);

    // Thống kê
    void thongKeSoLuongSach();
};