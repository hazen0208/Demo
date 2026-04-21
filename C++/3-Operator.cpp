#include <iostream>
#include <iomanip> // Thư viện để sử dụng setw() và setprecision() or fixed (định dạng số thập phân)
using namespace std;

int main()
{
    cout << "Toan tu trong C++:\n";
    //1.Toán tử gán (=)
        /*x = 1;
        y = x;
        cout << "y = " << y << endl; // Toán tử gán */

    //2.Toán tử số học (+, -, *, /, %)
        /*int a = 10, b = 3;
        cout << "a + b = " << a + b << endl; // Toán tử cộng
        cout << "a - b = " << a - b << endl; // Toán tử trừ
        cout << "a * b = " << a * b << endl; // Toán tử nhân
        cout << "a / b = " << a / b << endl; // Toán tử chia
        cout << "a % b = " << a % b << endl; // Toán tử chia lấy dư */
    
    //3.Ví dụ thư viện định dạng số thập phân
        /*double pi = 3.14159265358979323846;
        cout << "Pi = " << fixed << setprecision(2) << pi << endl; // In ra Pi với 2 chữ số thập phân */

    //4.Toán tử so sánh (==, !=, >, <, >=, <=)
        /*int x = 5, y = 10;
        cout << "x == y: " << (x == y) << endl; // Toán tử bằng
        cout << "x != y: " << (x != y) << endl; // Toán tử khác
        cout << "x > y: " << (x > y) << endl; // Toán tử lớn hơn
        cout << "x < y: " << (x < y) << endl; // Toán tử nhỏ hơn
        cout << "x >= y: " << (x >= y) << endl; // Toán tử lớn hơn hoặc bằng
        cout << "x <= y: " << (x <= y) << endl; // Toán tử nhỏ hơn hoặc bằng */

    //5.Toán tử logic (&&, ||, !)
        /*bool a = true, b = false;
        cout << "a && b: " << (a && b) << endl; // Toán tử AND
        cout << "a || b: " << (a || b) << endl; // Toán tử OR
        cout << "!a: " << (!a) << endl; // Toán tử NOT */

    //6.Toán tử tăng giảm (++, --)
        /*int i = 0;
        cout << "i = " << i << endl; // i = 0
        i++; // Tăng i lên 1
        cout << "i = " << i << endl; // i = 1
        i--; // Giảm i xuống 1
        cout << "i = " << i << endl; // i = 0 */

    return 0;
}