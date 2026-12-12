#include <iostream>
#include <iomanip> // Thư viện dùng để định dạng số (fixed, setprecision)

using namespace std;

int main() {
    double diem1, diem2, diem3, diem4, diem5;
    double diemtrungBinh;

    // Nhập điểm của 5 bài kiểm tra
    cout << "Nhap diem bai kiem tra 1: ";
    cin >> diem1;
    cout << "Nhap diem bai kiem tra 2: ";
    cin >> diem2;
    cout << "Nhap diem bai kiem tra 3: ";
    cin >> diem3;
    cout << "Nhap diem bai kiem tra 4: ";
    cin >> diem4;
    cout << "Nhap diem bai kiem tra 5: ";
    cin >> diem5;

    // Tính giá trị trung bình
    trungBinh = (diem1 + diem2 + diem3 + diem4 + diem5) / 5.0;

    // Định dạng số hiển thị theo ký hiệu fixed-point với 1 chữ số sau dấu phẩy
    cout << fixed << setprecision(1);
    cout << "Diem trung binh cua 5 bai kiem tra la: " << trungBinh << endl;

    return 0;
}