#include <EasyCoding.hpp>

IMPORT(EasyCoding);

int main(){
    easyout << 1 << " " << 10ll << ' ' << "\n" ; // 输出数据, 不能用endl
    int invar;
    easyout << "请输入数据: ";
    easyin >> invar; // 输入数据
    easyout << "输入数据为: " << invar << "\n";
    return 0;
}
// 编译命令
// g++ src/stdio.hpp-example.cpp -o bin/stdio.hpp-example \
//     -I<EasyCoding的头文件存放处> -L<EasyCoding的库文件存放处> -leasycoding -std=c++20
// 示例输入输出
// 1 10 
// 请输入数据: 24
// 输入数据为: 24
