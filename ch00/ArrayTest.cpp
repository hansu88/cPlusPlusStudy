#include <iostream>
using namespace std;


int main(){
    int arr[4] = {1,2,3,4};
    int size = sizeof(arr);  
    cout<< size << endl;  //12
    int sizeReal = sizeof(arr) / sizeof(arr[0]);
    cout<< sizeReal << endl;  //3


    for(int i = 0 ; i< sizeReal; i++){
        cout << arr[i] <<endl;
    }
}

// #include <vector> 사용시
// vector<int> arr = {10,20,30} 사용가능