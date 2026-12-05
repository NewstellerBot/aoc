#include <fstream>
#include <stdio.h>
#include <string>
#include <unordered_map>

std::unordered_map<char, int> ctoi{{'r', 0}, {'o', 1}, {'y', 2},
                                   {'g', 3}, {'b', 4}, {'v', 5}};

int main() {
  std::fstream Input("input.txt");
  std::string program;
  std::getline(Input, program);

  long long res = 0;
  char cur = 'r';

  std::unordered_map<char, int> counts{{'r', 0}, {'o', 0}, {'y', 0},
                                       {'g', 0}, {'b', 0}, {'v', 0}};
  for (char ch : program)
    counts[ch]++;

  return 0;
}
