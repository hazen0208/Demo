#include <iostream>
#include <iomanip>
using namespace std;

//1. Typedef giúp bạn tạo một tên mới cho các kiểu dữ liệu trong ngôn ngữ C++

    typedef int songuyen;
    typedef long long ll;
    typedef double sothuc;
    typedef bool dungsai;

int main(){
    songuyen a = 1000;
	ll b = 2828282828282;
	sothuc c = 3.1239;
	dungsai check = true;
	cout << a << " " << b << endl;
	cout << fixed << setprecision(2) << c << endl;
    if (check){
        cout << "True" << endl;
    } else {
        cout << "False" << endl;
    }

//2. Define có 3 chức năng chính : 

// i. Định nghĩa tên cho kiểu dữ liệu

    /*  #define int long long
        #define double long double
        #define char string
        #define bool int */
    
// ii. Định nghĩa tên cho giá trị

    /*  #define PI 3.14
        #define MAX 100 */

// iii. Định nghĩa tên cho cấu trúc hoặc câu lệnh

    /*  #define FOR(i, a, b) for (int i = a; i < b; i++)
        #define IF(x) if (x) */


//3. Using giúp bạn sử dụng một tên không gian tên hoặc một kiểu dữ liệu cụ thể mà không cần phải viết đầy đủ tên của nó

    /*  using namespace std; << Cho phép sử dụng tất cả các thành phần trong namespace std mà không cần phải viết std:: trước mỗi thành phần
        using ll = long long; << Tạo một alias (bí danh) cho kiểu dữ liệu long long, cho phép bạn sử dụng ll thay vì long long
        using ki tu = char; << Tạo một alias (bí danh) cho kiểu dữ liệu char, cho phép bạn sử dụng ki tu thay vì char */
        
return 0;
}