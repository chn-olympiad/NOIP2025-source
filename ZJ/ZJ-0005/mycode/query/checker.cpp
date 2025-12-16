#include <bits/stdc++.h>
using namespace std;
int main() {
	system("g++ query.cpp -o query -O2 -std=c++14");
	char ovo[114];
	for (int i = 1; i <= 8; i++) {
		sprintf(ovo, "cp query%d.in query.in", i);
		system(ovo);
		system("./query");
		sprintf(ovo, "diff query%d.ans query.out", i);
		system(ovo);
		cerr << "after:" << i << endl;
	}
	return 0;
}