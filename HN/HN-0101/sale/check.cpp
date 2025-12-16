#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 1e6 + 5;

int main() {
  system("g++ sale.cpp -o sale -std=c++14 -O2 -Wall -Wextra -fsanitize=undefined,address");
  for (int i = 2; i <= 2; i++) {
    system(("cp sale" + to_string(i) + ".in sale.in").c_str());
    system("./sale");
    if (system(("diff sale.out sale" + to_string(i) + ".ans -BZ").c_str())) {
      system("pause");
      return 0;
    }
    cout << "Testcase" << i << " Correct\n";
  }
  return 0;
}