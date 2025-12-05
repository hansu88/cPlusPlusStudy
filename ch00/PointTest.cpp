#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int* p = &a; // a의 주소 저장
    int b = a;   // a 값 복사

    cout << "a 주소: " << p << ", a 값: " << *p << endl;
    cout << "b 주소: " << &b << ", b 값: " << b << endl;
//  a 주소: 0x5ffe64, a 값: 10
//  b 주소: 0x5ffe60, b 값: 10

    return 0;
}