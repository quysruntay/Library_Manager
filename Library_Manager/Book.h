#pragma once

#include <iostream>
#include <string>

using namespace std;

class Book
{
private:
    string sachId;
    string tieuDe;
    string tacGia;
    string theLoai;
    int namXuatBan;
    int soLuong;

public:

   
    Book();

   
    Book(
        string sachId,
        string tieuDe,
        string tacGia,
        string theLoai,
        int namXuatBan,
        int soLuong
    );

    // Nhập và hiển thị
    void nhapThongTin();
    void hienThiThongTin() const;

    // Mượn - Trả sách
    bool muonSach();
    bool traSach();

    // Getter
    string laySachId() const;
    string layTieuDe() const;
    string layTacGia() const;
    string layTheLoai() const;
    int layNamXuatBan() const;
    int laySoLuong() const;

    // Setter
    void datSachId(string sachIdMoi);
    void datTieuDe(string tieuDeMoi);
    void datTacGia(string tacGiaMoi);
    void datTheLoai(string theLoaiMoi);
    void datNamXuatBan(int namMoi);
    void datSoLuong(int soLuongMoi);
};