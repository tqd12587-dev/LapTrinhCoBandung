//Comment trên một dòng
/*
Comment trên nhiều dòng
*/
//Sử dụng thư viện: #include<tên>
#include <iostream>
using namespace std;
int main()
{
    //1. Nhập/xuất dữ liệu
    //Cú pháp nhập: cin>>biến
    //Cú pháp xuất: cout<<"chuỗi"<<biến;
    //2. Biến (variable): sử dụng để lưu trữ các giá trị 
    //hỗ trợ tính toán trong trương trình 
    // Cú pháp khai báo biển: kiểu _dữ_liệu tên_biến
    //Quy tắc đặt tên biến
    // + Không sử dụng hí tự dặc biệt
    // + Số không được đặt ở đầu
    // + Phân biệt chữ hoa và chữ thường
    // + Tên biến là UNIQUE ( không trùng nhau)
    int numbbber = 10;//Integer - số nguyên
    float PI = 3.14;//Float -số thực
    bool isStudent = true;//Boolean - Luận Lý
    char bloodType = 'A';//Character - ký tự
    cout<<"Nhóm máu: "<< bloodType;
    //3. Toán tử số học (Math Operators)
    int a = 3 , b = 5;
    cout<<"a + b = "<< a + b<<endl;
     cout<<"a - b = "<< a - b<<endl;
      cout<<"a * b = "<< a * b<<endl;
       cout<<"a / b = "<< a / b<<endl;
       cout<<"a \% b = "<<a % b;//Chia lấy phần dư

    return 0;
}