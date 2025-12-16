#include <bits/stdc++.h>
using namespace std;
int main() {
	system("g++ sale.cpp -o sale -O2 -std=c++14");
	char ovo[114];
	for (int i = 1; i <= 11; i++) {
		sprintf(ovo, "cp sale%d.in sale.in", i);
		system(ovo);
		system("./sale");
		sprintf(ovo, "diff sale%d.ans sale.out", i);
		system(ovo);
		cerr << "after:" << i << endl;
	}
	return 0;
}