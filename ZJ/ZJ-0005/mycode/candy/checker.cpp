#include <bits/stdc++.h>
using namespace std;
int main() {
	system("g++ candy.cpp -o candy -O2 -std=c++14 -fsanitize=undefined,address");
	char ovo[114];
	for (int i = 1; i <= 11; i++) {
		sprintf(ovo, "cp candy%d.in candy.in", i);
		system(ovo);
		system("./candy");
		sprintf(ovo, "diff candy%d.ans candy.out", i);
		system(ovo);
		cerr << "after:" << i << endl;
	}
	return 0;
}