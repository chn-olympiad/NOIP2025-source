#include <fstream>

using namespace std;

ifstream cin("test.in");
ofstream cout("test.ans");

int main() {
  cin.tie(0), cout.tie(0);
  ios::sync_with_stdio(0);
  unsigned a, b;
  cin >> a >> b;
  cout << a + b << '\n';
  return 0;
}
