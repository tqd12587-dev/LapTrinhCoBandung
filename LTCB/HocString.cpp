/*
String - Kiểu chuỗi; Mảng lưu trữ
nhiều kí tự (char). Giá trị của 
kiểu chuỗi phải đặt trong cặp dấu "".
Ví dụ: "CNTT 20-04"; "HTML"

*/
//muốn sử dụng kiểu string
//Phải sử dụng thư viện string 
#include <iostream>
#include <string>
using namespace std;
int main(){
    //Khai báo biến và gán giá trị
    //string
    string s1 = "Xin chao";
    string s2("C++");
    string s3 = {'H', 'T', 'M', 'L'};
    //Phép nối chuỗi
    string s4 = s1 + ' ' + s3;
    cout<<s4;
    //Độ dài chuỗi 
    cout<<"\nLength: "<<s4.length();
    string s5 = "MAX";
    cout<<s5[0];
    cout<<"Your name";
    string name;
    //Nhập chuỗi từ Console
    getline(cin, name);
    cout<<"Xin chao "<<name;
    return 0;
} 