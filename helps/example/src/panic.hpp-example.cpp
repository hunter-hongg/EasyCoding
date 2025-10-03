#include <iostream>
#include <EasyCoding.hpp>
#include <rand.hpp>

int main(){
  IMPORT(EasyCoding);
  MAYPANIC { // 等价于 try {
    PANIC("panic"); // 引起panic 
  } CATCHPANIC { // 捕捉panic 
    easyout < e.err() < "\n"; // 输出panic 
  }
  return 0;
}
