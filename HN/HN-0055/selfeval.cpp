#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
  string s;
  int n, m;
  cin >> s >> n >> m;
  auto exec = [&](string cmd) {
    return system(("cd " + s + " && " + cmd).c_str());
  };
  if (exec("g++ " + s + ".cpp -o " + s + " -std=c++14 -O2 -Wall -Wextra -Wshadow -Wconversion")) {
    cout << "CE" << endl;
    return 0;
  }
  for (int i = 1; i <= n; ++i) {
    exec("cp " + s + to_string(i) + ".in " + s + ".in");
    if (exec("ulimit -v " + to_string(m * 1024) + " && ulimit -s " + to_string(m * 1024) + " && time ./" + s)) {
      cout << "RE " << i << endl;
      break;
    }
    if (exec("diff " + s + to_string(i) + ".ans " + s + ".out -Z")) {
      cout << "WA " << i << endl;
      break;
    }
    cout << "Ok " << i << endl;
  }
  return 0;
}