#include <cstdio>
#include <EasyCoding.hpp>

FUNC example() -> void { // 等价于auto example() -> void {, 返回值类型后置
    printf("out in example\n");
}
int main(){
    IMPORT(EasyCoding); // 等价于using namespace EasyCoding, 导入本库类与函数
    VAR a = 10; // 等价于auto a = 10
    IF a < 10 THEN // 等价于if(a < 10){, 条件无需添加括号 
        printf("%d, type1\n", a); 
    ELIF a == 10 THEN // 等价于} else if ( a == 10 ) { , 条件无需添加括号
        printf("%d, type2\n", a);
    ELSE // 等价于} else {
        printf("%d, type3\n", a);
    FI // 等价于}
    example(); // 调用函数 
    CONST PI = 3.1415; // 等价于const auto PI = 3.1415
    //PI = 3.1415926; // 编译出错
    FOR int i=0;i<10;++i DO // 等价于 for (int i=0;i<10;++i) { , 无需添加括号
        IF i < 5 THEN 
            printf("%d less than 5\n", i);
        ELIF i == 5 THEN
            printf("%d is 5\n", i);
        ELSE // 无需添加THEN
            printf("%d is bigger than 5\n", i);
        FI 
    DONE // 等价于 } 
    VAR ii = 0;
    WHILE ii < 10 DO // 等价于while ( ii < 10 ) { , 无需添加括号
        printf("%d ", ii);
        ++ii;
    DONE 
    printf("\n");
    ii = 0;
    UNTIL ( ii >= 10 ) DO // 等价于while ( !( ii >= 10 ) ) { , 需要添加括号
        printf("%d ",ii);
        ++ii;
    DONE 
    printf("\n");
    return 0;
}

// 编译命令
// g++ src/simple.hpp-example.cpp -o bin/simple.hpp-example \
//     -I<EasyCoding的头文件存放处> -L<EasyCoding的库文件存放处> -leasycoding -std=c++20
// 输出结果
// 10, type2
// out in example
// 0 less than 5
// 1 less than 5
// 2 less than 5
// 3 less than 5
// 4 less than 5
// 5 is 5
// 6 is bigger than 5
// 7 is bigger than 5
// 8 is bigger than 5
// 9 is bigger than 5
// 0 1 2 3 4 5 6 7 8 9 
// 0 1 2 3 4 5 6 7 8 9 
