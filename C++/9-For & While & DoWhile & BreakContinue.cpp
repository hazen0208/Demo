#include <iostream>

using namespace std;

int main(){
    cout << "Cau truc lap va lenh dieu khien trong C++:\n";
    //1. For loop: Cau truc lap for duoc su dung khi ban biet truoc so lan lap, bao gom 3 phan: khoi khoi tao, dieu kien lap, va buoc nhay

        /*  int n = 5;
            for (int i = 0; i < n; i++) {
                cout << "Lap thu " << i + 1 << endl;
            } 
            cout << endl;
            for (int i = n; i > 0; i--) {
                cout << "Lap thu " << i << endl;
            }  */

    //2. While loop: Cau truc lap while duoc su dung khi ban khong biet truoc so lan lap, chi biet dieu kien de tiep tuc lap

        /*  int n = 4;
            int i = 1;
            while(i <= n){
                cout << i <<" ";
                ++i;
    }   */

    //3. Do-while loop: Cau truc lap do-while tuong tu nhu while, nhung khac o cho do-while se thuc hien khoi lenh it nhat mot lan truoc khi kiem tra dieu kien

        /*  int n = 4;
            int i = 1;
            do {
                cout << i <<" ";
                ++i;
            } while(i <= n);  */

        /*  int n;
            do{
                cout << "Nhap n : "; //Neu nhap so am thi se yeu cau nhap lai cho den khi nhap so duong
                cin >> n;
            }while(n < 0);  */

    //4. Break va Continue: Break duoc su dung de thoat khoi vong lap,
    //trong khi Continue duoc su dung de bo qua lan lap hien tai va tiep tuc voi lan lap tiep theo

        /*  int n = 5;
            for(int i = 1; i <= 5; i++){
                cout << i << " " << "lan" << endl;
                if(i == 3){ //Le ra i duoc khoi chay 5 lan nhung khi i = 3 thi se break khoi vong lap va khong in ra i = 4 va i = 5
                    break;
                }
            cout << "C++ programming !\n";
        }  */



return 0;        
}