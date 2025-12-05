#include <iostream>
#include <string>

// Định nghĩa một Class để quản lý thông tin cá nhân
class HoSoCaNhan {
private:
    std::string ho_ten;
    std::string vai_tro;
    int nam_kinh_nghiem;

public:
    // Constructor để khởi tạo đối tượng
    HoSoCaNhan(std::string ten, std::string vai_tro, int kinh_nghiem)
        : ho_ten(ten), vai_tro(vai_tro), nam_kinh_nghiem(kinh_nghiem) {}

    // Phương thức (Method) để hiển thị thông tin
    void hienThiThongTin() const {
        std::cout << "======================================\n";
        std::cout << "        HỒ SƠ CÁ NHÂN (C++)           \n";
        std::cout << "======================================\n";
        std::cout << "1. Họ và Tên:          " << ho_ten << "\n";
        std::cout << "2. Vai trò/Chức danh:  " << vai_tro << "\n";
        std::cout << "3. Số năm kinh nghiệm: " << nam_kinh_nghiem << " năm\n";
        std::cout << "--------------------------------------\n";
        std::cout << "Mục tiêu repo: File C++ demo ky nang OOP co ban.\n";
        std::cout << "======================================\n";
    }
};

int main() {
    // Khởi tạo đối tượng từ Class HoSoCaNhan
    // THAY THÔNG TIN CỦA BẠN VÀO CÁC VỊ TRÍ NÀY
    HoSoCaNhan toi(
        "Tran Thi B",          // <= Ho va Ten
        "Lập trình viên C++",  // <= Vai tro/Chuc danh
        1                      // <= So nam kinh nghiem
    );

    // Gọi phương thức để in thông tin ra màn hình
    toi.hienThiThongTin();

    return 0;
}