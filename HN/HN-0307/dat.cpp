#include <chrono>
#include <fstream>
#include <random>

using namespace std;

ofstream cout("dat.in");

mt19937 Rand(chrono::steady_clock().now().time_since_epoch().count());

int main() {
  cout.tie(0);
  ios::sync_with_stdio(0);
  cout << Rand() << ' ' << Rand() << '\n';
  return 0;
}
