#include <range.hpp>
#include <vector>
#include <deque>

namespace easycoding{
std::vector<int> range(int end){
    std::vector<int> res;
    for(int i=0;i<end;++i){
        res.push_back(i);
    }
    return res;
}
std::vector<int> range(int start, int end){
    std::vector<int> res;
    for(int i=start;i<end;++i){
        res.push_back(i);
    }
    return res;
}
std::vector<int> range(int start, int end, int step){
  std::vector<int> res;
  for(int i=start;i<end;i+=step){
    res.push_back(i);
  }
  return res;
}
}

