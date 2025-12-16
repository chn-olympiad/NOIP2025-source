#include <ctime>
#include <iostream>
#define Prob "test"

using namespace std;

int main() {
  system("g++ -std=c++14 -O2 -static " Prob ".cpp -o " Prob);
  system("g++ -std=c++14 -O2 -static std.cpp -o std");
  system("g++ -std=c++14 -O2 -static dat.cpp -o dat");
  for (int i = 1;; i++) {
    clock_t t;
    cout << "Case #" << i << "\n";
    system("./dat");
    t = clock();
    system("./" Prob);
    cout << "Solution: " << 1000.0 * (clock() - t) / CLOCKS_PER_SEC << "ms\n";
    t = clock();
    system("./std");
    cout << "Std     : " << 1000.0 * (clock() - t) / CLOCKS_PER_SEC << "ms\n";
    if (system("diff " Prob ".out " Prob ".ans")) {
      break;
    }
    cout << '\n';
  }
  return 0;
}
