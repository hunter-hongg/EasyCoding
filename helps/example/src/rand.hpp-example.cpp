#include <iostream>
#include <EasyCoding.hpp>

int main(){
  IMPORT(EasyCoding);
  easyout < easyrnd(5,10) < "\n"; // 生成单个随机数
  foreachin(i,easyrnd(5,20,10)){
    easyout < i < " "; // 生成多个随机数
  }
  easyout < "\n";
  return 0;
}
// 编译命令
// g++ src/rand.hpp-example.cpp -o bin/rand.hpp-example \
//     -I<EasyCoding的头文件存放处> -L<EasyCoding的库文件存放处> -leasycoding -std=c++20
// 示例输出
// 8
// 15 17 17 7 7 7 13 6 18 11


