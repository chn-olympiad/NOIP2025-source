#include <fstream>

using namespace std;

ifstream Std("std");
ifstream Out("out");

string x, y;

int main() {
  for (int cnt = 0;; cnt++) {
    Out >> x, Std >> y;
    if (!Out && !Std)
      return 0;
    if (x != y)
      return cnt;
  }
  return 0;
}