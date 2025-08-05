#pragma once 
#include <iostream>

namespace easycoding {
class in {
public: 
    in() = default;
};
template<typename T>
in& operator >> (in& si, T& var){
    std::cin >> var;
    return si;
}
class out {
public: 
    out() = default;
};
template<typename T>
out& operator << (out& so, T var){
    std::cout << var;
    return so;
}
static in easyin;
static out easyout;
}