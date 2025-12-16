#include <fstream>

using namespace std;

ifstream cin("test.in");
ofstream cout("test.out");

int main() {
  cin.tie(0), cout.tie(0);
  ios::sync_with_stdio(0);
  int a, b;
  cin >> a >> b;
  cout << a + b << '\n';
  return 0;
}
