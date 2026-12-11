#include <iostream>
using namespace std;
int main()
{
    // Viết chương trình nhập vào lần lượt số tiền 
    // mà Giang kiếm được trong 2 ngày. Tính 
    // số tiền trung bình mà Giang kiếm được 
    //mỗi ngày.
    //======Phân tích đề bài========
    // -Input: số tiền ngày 1, ngày 2 
    // -Output: số tiền trung bình mỗi ngày
    // Process
    // B1: Khai báo biến m1, m2, tb
    int m1, m2;
    double tb;
    // B2: Nhập dữ liệu m1, m2
    cout << "Nhap so tien ngay 1:";
    cin >> m1;
    cout << "Nhap so tien ngay 2:";
    cin >> m2;
    // B3: Tính trung bình
    tb = ( double) (m1 + m2) / 2;
    // B4: In kết quả
    cout << "TB: " << tb ;
    return 0;
} 