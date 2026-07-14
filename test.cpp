#include<iostream>
#include<vector>
#include<cstdint>
using namespace std;

class Vector{
    public:
    Vector(float x,float y)
        :x_(x),y_(y){
            
        }
    Vector operator+(const Vector& other) const{
        return Vector(x_+other.x_,y_+other.y_);
    }
    float x() const {
        return x_;
    }

    // 普通成员函数
    float y() const {
        return y_;
    }
    private:
    float x_;
    float y_;
};
int main(){
    Vector v1(1.0f,2.0f);
    Vector v2(3.0f,4.0f);
    Vector v3 = v1 + v2;
    std::cout<<v3.x()<<","<<v3.y()<<std::endl;
    return 0;
}

