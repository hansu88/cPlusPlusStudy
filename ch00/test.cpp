// 헤더 파일 선언문
// iostream 은 printf함수와 scanf 함수 호출 목적
#include <iostream>

// std::cout 과 << 를 이용한 출력은
// std::endl을 이용한 개행
// int main(void){
//     int num=20;
//     std::cout<<"Hello World" <<std::endl;
//     std::cout<<"Hello "<<"World!"<<std::endl;
//     std::cout<<num<<' ' <<'a';
//     std::cout<< ' '<<3.14<<std::endl;
//     return 0;
// }

// scanf 대신 데이터 입력하는 방식 std::cin과 >> 연산자사용
int main(void){
    int val1;
    std::cout<<"첫번째 숫자입력: ";
    std::cin>>val1;

    int val2;
    std::cout<<"두번째 숫자입력: ";
    std::cin>>val2;
    
    
    int result;
    result = val1+ val2;
    std::cout<<"덧셈결과는 :  "<<result<<std::endl;

    return 0;
}