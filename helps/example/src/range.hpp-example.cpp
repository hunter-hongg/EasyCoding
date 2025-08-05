#include <cstdio>
#include <EasyCoding.hpp>

int main(){
    IMPORT(EasyCoding);
    foreachin(i, range(5)) { // 等价于 for(const auto& i: range(5)) { , 此处不可使用DO替代
        printf("%d ", i);
    }
    printf("\n");
    foreachin(i, range(1, 6)) { 
        printf("%d ", i);
    }
    printf("\n");
    foreachin(i, range(1, 6, 2)) { 
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}

// 编译命令:
// g++ src/range.hpp-example.cpp -o bin/range.hpp-example \ 
//     -I<EasyCoding的头文件存放处> -L<EasyCoding的库存放处> -leasycoding -std=c++20
// 输出结果: 
// 0 1 2 3 4 
// 1 2 3 4 5 
// 1 3 5 
