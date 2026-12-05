#include <fstream>
#include <iostream>
#include <map>
#include <ostream>
#include <queue>
#include <string>
#include <utility>
#include <vector>

struct CompareSecond {
  bool operator()(const std::pair<int, int> &a, const std::pair<int, int> &b) {
    return a.second < b.second;
  }
};

int main() {
  std::ifstream Input("input.txt");
  std::string s;
  std::map<int, int> occurances;

  while (std::getline(Input, s)) {
    int n = std::stoi(s);
    if (occurances.find(n) != occurances.end())
      occurances.find(n)->second++;
    else
      occurances.emplace(n, 1);
  }

  long long res = 1;
  std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>,
                      CompareSecond>
      top3;

  for (auto el : occurances) {
    top3.push(el);
    if (top3.size() > 3)
      top3.pop();
  }

  while (!top3.empty()) {
    res *= top3.top().first;
    top3.pop();
  }

  std::cout << res << std::endl;

  return 0;
}
