#include <cstdio>
#include <EasyCoding.hpp>

int main() {
    IMPORT(EasyCoding);
    Timer timer; // 定义计时器
    timer.start(); // 启动计时器
    int aa;
    scanf("%d", &aa); // 等待用户输入, 此时计时器正在计时 
    timer.stop(); // 等待完成, 停止计时
    printf("%d\n", timer.get_milliseconds()); // 获取毫秒数
    printf("%d\n",timer.get_seconds()); // 获取秒数
    printf("%d\n",to_minutes(timer.get_seconds())); // 获取秒数后计算出分钟数
    return 0;
}

// 编译命令
// g++ src/timer.hpp-example.cpp -o bin/timer.hpp-example \
//     -I<EasyCoding的头文件存放处> -L<EasyCoding的库文件存放处> -leasycoding -std=c++20
// 示例输入
// 1234
// 示例输出
// 2588
// 2
// 0
