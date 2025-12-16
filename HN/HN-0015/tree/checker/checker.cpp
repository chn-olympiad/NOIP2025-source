#include <iostream> 

using namespace std;

int main () {
  for (int i = 1; ; ++i) {
    system("./gen > test.in");
    system("./solveA < test.in > solveA.out");
    system("./solveB < test.in > solveB.out");
    if (system("diff -b solveA.out solveB.out")) {
      cout << "WA on #" << i << endl;
      return 0; 
    }
    cout << "AC on #" << i << endl;
  }
  return 0; 
}