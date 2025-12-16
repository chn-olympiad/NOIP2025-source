#include <bits/stdc++.h>
using namespace std;
int main() {
	system("g++ tree.cpp -o tree -O2 -std=c++14");
	char ovo[114];
	for (int i = 1; i <= 5; i++) {
		sprintf(ovo, "cp tree%d.in tree.in", i);
		system(ovo);
		system("./tree");
		sprintf(ovo, "diff tree%d.ans tree.out", i);
		system(ovo);
		cerr << "after:" << i << endl;
	}
	return 0;
}