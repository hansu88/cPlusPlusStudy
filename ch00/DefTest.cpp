#include <iostream>
using namespace std;

int sum(int a, int b){
    return a+b;
}

int main(){
    int x, y;
    cout << "두 정수를 입력하세요: ";
    cin >> x >> y;
    
    cout<<"합계 : "<<sum(x,y)<<endl;
    return 0;
}

// 값 전달 call by value
// 참조 전달 call by reference