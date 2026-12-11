#include <iostream>
using namespace std;
int main() {
//Tốc độ dâng của mực nước biển mỗi năm
const double TOC_DO_DANG = 1.5;
//Tính toán mực nước sau 
double sau5nam = TOC_DO_DANG * 5;
double sau7nam = TOC_DO_DANG * 7;
double sau10nam = TOC_DO_DANG * 10;
//Hiển thị kết quả
cout << " Muc nuov bien se tang len so voi hien tai" << endl;
cout << " - Sau 5 nam: " << sau5nam << " mm" << endl;
cout << " - Sau 7 nam: " << sau7nam << " mm" << endl;
cout << " - Sau 10 nam: " << sau10nam << " mm" << endl;
   return 0;
}