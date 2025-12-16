#include <bits/stdc++.h>
#define system(...) assert(!system(__VA_ARGS__))
using namespace std;

typedef long long ll;

int cnt;

int main() {
	system("g++ -o gen gen.cpp -O2 -static -std=c++14");
	system("g++ -o bf bf.cpp -O2 -static -std=c++14");
	system("g++ -o tree tree.cpp -O2 -static -std=c++14");
	while (1) {
		system("./gen");
		system("./bf");
		system("./tree");
		system("diff tree.out tree.ans");
		cerr << "ac: " << ++cnt << "\n";
	}
	return 0;
}
