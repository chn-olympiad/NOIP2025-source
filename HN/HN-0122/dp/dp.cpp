#include <bits/stdc++.h>
#define sys system

using namespace std;

int main() {
	sys("g++ -std=c++14 -o2 -fsanitize=address,undefined code.cpp -o code");
	sys("g++ -std=c++14 -o2 -fsanitize=address,undefined data.cpp -o data");
	sys("g++ -std=c++14 -o2 -fsanitize=address,undefined std.cpp -o Std");
	sys("g++ -std=c++14 -o2 -fsanitize=address,undefined check.cpp -o check");
	for (int cnt = 0;; cnt++) {
		sys("./data > in");
		sys("./Std < in > std");
		auto start = chrono::high_resolution_clock::now();
		sys("./code < in > out");
		auto end = chrono::high_resolution_clock::now();
		chrono::duration<double> time = end - start;
		cout << cnt << ' ' << time.count() << ' ';
		if (time.count() > 1) {
			cout << "TLE";
			break;
		}
		int t = sys("./check"); 
		if (t) {
			cout << "WA " << t;
			break;
		}
		cout << "Correct\n";
	}
	return 0;
}