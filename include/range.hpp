#pragma once
#include <deque>
#include <vector>

#define foreachin(var,container) for(const auto& var: container)

namespace easycoding{
std::vector<int> range(int end);
std::vector<int> range(int start, int end);
std::vector<int> range(int start, int end, int step);
}
