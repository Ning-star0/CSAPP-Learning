#include<iostream>
#include<vector>
#include<cstdint>
using namespace std;

int main(){
    std::vector<float> data(100);
    std::cout<<data.size()<<std::endl;
    float* ptr=data.data();
    std::cout<<ptr<<std::endl;
    return 0;
}