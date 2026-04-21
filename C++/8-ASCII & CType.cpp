#include <iostream>

using namespace std;

int main(){
    cout << "Ky tu va ma ASCII trong C++:\n";
    //1. Ky tu (char) la kieu du lieu de luu tru mot ky tu duy nhat, duoc bao boi trong dau nhay don (' ')

        /*  char a = 'A';
            char b = 'B';
            char c = 'C';
            cout << a << " " << b << " " << c << endl;*/

    //2. Ma ASCII la mot bang ma hoa ky tu thanh so nguyen, moi ky tu duoc gan mot gia tri so nguyen tuong ung

        /*  cout << "Ma ASCII cua A: " << int('A') << endl; // In ra ma ASCII cua ky tu A
            cout << "Ma ASCII cua B: " << int('B') << endl; // In ra ma ASCII cua ky tu B
            cout << "Ma ASCII cua C: " << int('C') << endl; // In ra ma ASCII cua ky tu C */

    //Ví dụ 1 : In ra kiểu kí tự char với đặc tả số nguyên, bạn sẽ thu được mã ASCII của kí tự đó

        /*  char kitu1 = 'A';
            cout << (int)kitu1 << " " << endl;
            int n = kitu1; // = 65
            cout << n << endl;  */

    //Ví dụ 2 : In ra kiểu số nguyên với đặc tả char, bạn sẽ thu được kí tự tương ứng với mã ASCII của số nguyên đó
        int kitu2 = 66;
            cout << (char)kitu2 << " " << endl;
            char kitu3 = kitu2; // = 'B'
            cout << kitu3 << endl;
    
    //Ví dụ 3: Chuyển đổi in hoa, in thường
        /*  char c = 'A';
            c += 32;
            cout << c << endl; //in thường thì +32
            char kitu = 'z';
            kitu -= 32;
            cout << kitu << endl; //in hoa thì -32  */

   cout << "Thu Vien Ctype.h\n";
    //Thư viện Ctype.h cung cấp các hàm để kiểm tra và chuyển đổi kiểu kí tự

        /*  i. isalpha(c) << Kiem tra xem c co phai la ky tu chu cai hay khong
            ii. isdigit(c) << Kiem tra xem c co phai la ky tu chu so hay khong
            iii. isalnum(c) << Kiem tra xem c co phai la ky tu chu cai hoac chu so hay khong
            iv. isspace(c) << Kiem tra xem c co phai la ky tu khoang trang hay khong
            v. toupper(c) << Chuyen doi c sang ky tu in hoa neu c la ky tu in thuong, nguoc lai giu nguyen c
            vi. tolower(c) << Chuyen doi c sang ky tu in thuong neu c la ky tu in hoa, nguoc lai giu nguyen c */  

    //Ví dụ 1:
    /*  char c = 'A', d = 'z';
        c = tolower(c);
        d = toupper(d);
        cout << c << " " << d << endl;  */

return 0;    
}