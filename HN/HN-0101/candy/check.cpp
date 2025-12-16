#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 1e6 + 5;

int main() {
  system("g++ candy.cpp -o candy -std=c++14 -O2 -Wall -Wextra -fsanitize=undefined,address");
  for (int i = 1; i <= 7; i++) {
    system(("cp candy" + to_string(i) + ".in candy.in").c_str());
    system("./candy");
    if (system(("diff candy.out candy" + to_string(i) + ".ans -BZ").c_str())) {
      system("pause");
      return 0;
    }
    cout << "Testcase" << i << " Correct\n";
  }
  return 0;
}