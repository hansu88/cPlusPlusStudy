#include <iostream>
using namespace std;

int main() {
    for(int i=1; i<=5; i++){
        if (i==3) continue;
        std::cout<<"i의 값은"<<i<<std::endl;
    }
    return 0;
}
// switch-case는 반드시 break를 써야 원하는 동작
// 반복문 안에서는 continue는 다음 반복으로 넘어감