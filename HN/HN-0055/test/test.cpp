#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;
using pii = pair<int, int>;

#ifdef PHAR_LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFile = "test";

ifstream cin(kFile + ".in");
ofstream cout(kFile + ".out");
#endif

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int a, b;
  cin >> a >> b;
  cout << a + b;
  
  return 0;
}