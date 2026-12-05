#include <_stdio.h>
#include <fstream>
#include <iostream>
#include <ostream>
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
  for (char ch : program) {
    if (ch == cur)
      res += 6;
    else if (ctoi[ch] > ctoi[cur])
      res += (ctoi[ch] - ctoi[cur]);
    else
      res += ctoi[ch] + (6 - ctoi[cur]);

    cur = ch;
  }

  std::cout << "result: " << res << std::endl;

  return 0;
}
