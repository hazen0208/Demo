#include <iostream>

using namespace std;

int main()
{
    cout << "Cau lenh Switch Case trong C++:\n";
    //1. Cau lenh Switch Case
        /*switch (value){
            case value_1:
                //code thuc thi neu value == value_1
                break;
            case value_2:
                //code thuc thi neu value == value_2
                break;
            ...
            default:
                //code thuc thi neu value khong bang gia tri nao o tren
        }*/
       
    //Ví dụ:
    int n = 3;
    switch(n){
        case 1:
            cout << "ONE\n";
            break;
        case 2:
            cout << "TWO\n";
            break;
        case 3:
            cout << "THREE\n";
            break;
        case 4:
            cout << "FOUR\n";
            break;
        //Neu n khong phai cac gia tri o tren
        default:
           cout << "DEFAULT\n";
    }
    return 0;
}