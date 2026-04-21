#include <iostream>

using namespace std;

int main()
{
    cout << "Cau lenh dieu kien trong C++:\n";
    //1. Cau lenh if
        /*if (dieukien){
            //code thuc thi neu dieukien dung
        }*/

    //2. Cau lenh if-else
        /*if (dieukien){
            //code thuc thi neu dieukien dung
        } else {
            //code thuc thi neu dieukien sai
        }*/

    //3. Cau lenh if-else if
        /*if (dieukien1){
            //code thuc thi neu dieukien1 dung
        } else if (dieukien2){
            //code thuc thi neu dieukien2 dung
        } else {
            //code thuc thi neu ca 2 dieukien sai
        }*/
    
    //Ví dụ:
    int a;
    cout << "Nhap a: ";
    cin >> a;
    if (a > 0){
        cout << "a la so duong" << endl;
    } else if (a < 0){
        cout << "a la so am" << endl;
    } else {
        cout << "a la so 0" << endl;
    }
    
    return 0;
}   