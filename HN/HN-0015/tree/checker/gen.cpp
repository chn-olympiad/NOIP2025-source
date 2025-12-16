#include <iostream>
#include <chrono> 
#include <random> 

using namespace std;

void file () {}

mt19937 R(chrono::steady_clock::now().time_since_epoch().count());

int randint (int l, int r) {
  return uniform_int_distribution<int>(l, r)(R);
}

const int N = 9;

void fakemain () {
  cout << N << ' ' << N - 1 << '\n';
  for (int i = 2; i <= N; ++i) {
    cout << randint(1, i - 1) << ' ';
  }
  cout << endl;
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  cout << 1 << '\n';
  fakemain();
  return 0; 
}