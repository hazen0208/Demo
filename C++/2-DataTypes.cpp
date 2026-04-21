#include <iostream>

using namespace std;

int main()
{
    cout << "Kieu du lieu trong C++:\n";
    /*  short << 2 bytes << So nguyen << -32,768 to 32,767
        unsigned short << 2 bytes << So nguyen khong am << 0 to 65,535
        int << 4 bytes << So nguyen << -2,147,483,648 to 2,147,483,647
        unsigned int << 4 bytes << So nguyen khong am << 0 to 4,294,967,295
        long << 4 bytes << So nguyen << -2,147,483,648 to 2,147,483,647
        unsigned long << 4 bytes << So nguyen khong am << 0 to 4,294,967,295
        long long << 8 bytes << So nguyen << -9,223,372,036,854,775,808 to 9,223,372,036,854,775,807
        unsigned long long << 8 bytes << So nguyen khong am << 0 to 18,446,744,073,709,551,615    */

    cout << "Kieu du lieu thuc:\n";
    /*  int a << 4 bytes << So nguyen << 1
        float b << 4 bytes << So thuc << 3.14
        double c << 8 bytes << So thuc << 3.142857
        long long d << 8 bytes << So thuc << 3.14159265358979323846
        char e << 1 byte << Ky tu << 'A'
        bool f << 1 byte << Gia tri true/false  */

    int a;
    cout << "Nhap a: ";
    cin >> a;
    cout << "a = " << a << endl;

    
    return 0;
}