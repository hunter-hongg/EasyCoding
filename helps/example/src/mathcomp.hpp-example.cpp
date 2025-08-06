#include <iostream>
#include <EasyCoding.hpp>

int main(){
  IMPORT(EasyCoding);
  IF 1 EQ 1 THEN // 等价于 if ( 1 == 1 ) { 
    easyout < "test1, 1==1" < "\n";
  FI 
  IF 2 NE 2 THEN  // 等价于 if ( 2 != 2 ) {
    easyout < "test2, 2!=2" < "\n"; // 条件不满足, 不输出此行
  ELSE 
    easyout < "test2, 2!=2, failed" < "\n"; // 输出此行
  FI 
  IF 3 GT 2 THEN  // 等价于 if ( 3 > 2 ) {
    easyout < "test3, 3>2" < "\n";
  FI 
  IF 3 GE 4 THEN  // 等价于 if ( 3 >= 4 ) {
    easyout < "test4, 3>=4" < "\n"; // 条件不满足, 不输出此行 
  ELSE 
    easyout < "test4, 3>=4, failed" < "\n"; // 输出此行
  FI 
  IF 2 LT 1 THEN // 等价于 if ( 2 < 1 ) {
    easyout < "test5, 2<1" < "\n"; // 条件不满足, 不输出此行
  ELSE
    easyout < "test5, 2<1, failed" < "\n"; // 输出此行 
  FI
  IF 3 LE 3 THEN // 等价于 if ( 3 <= 3 ) {
    easyout < "test6, 3>=3" < "\n";
  FI
  return 0;
}
// 编译命令
// g++ src/mathcomp.hpp-example.cpp -o bin/mathcomp.hpp-example \
//     -I<EasyCoding的头文件存放处> -L<EasyCoding的库文件存放处> -leasycoding -std=c++20
// 输出结果
// test1, 1==1
// test2, 2!=2, failed
// test3, 3>2
// test4, 3>=4, failed
// test5, 2<1, failed
// test6, 3>=3

