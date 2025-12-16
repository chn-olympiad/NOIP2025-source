#include <bits/stdc++.h>
using namespace std;

long long read() {
	long long n = 0;
	char c;
	while (c < '0' || c > '9') {
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		n = n * 10 + c - '0';
		c = getchar();
	}
	return n;
}

void write(long long n) {
	if (n < 0) {
		putchar('-');
		n = -n;
	}
	if (n > 9) {
		write(n / 10);
	}
	putchar(n % 10 + '0');
}

const int MAXN = 100010;
int n;
long long m, sum = 0;
long long px, py;

struct CandySum {
	CandySum() {}
	CandySum(long long _x, long long _y): x(_x), y(_y) {}
	int x;
	int y;
	bool operator<(const CandySum& other) const {
		return x + y > other.x + other.y
			|| (x + y == other.x + other.y && x > other.x);
	}
};

struct CandyX {
	CandyX() {}
	CandyX(int _x, int _y): x(_x), y(_y) {}
	int x;
	int y;
	bool operator<(const CandyX& other) const {
		return (x > other.x)
			|| (x == other.x && y > other.y);
	}
};

priority_queue<CandySum> candySum;
priority_queue<CandyX> candyX;


int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(); m = read();
	for (int i = 0; i < n; i++) {
		int x, y;
		x = read(); y = read();
		candySum.push(CandySum(x, y));
	}

	px = candySum.top().x; py = candySum.top().y;
	candySum.pop();
	while (!candySum.empty()) {
		CandySum t = candySum.top();
		candyX.push(CandyX(t.x, t.y));
		candySum.pop();
	}

	while (m > 0) {
		CandyX t = candyX.top();
		if (1LL * t.x * 2 <= 1LL * px + py || (t.x <= m && px > m)) {
			m -= t.x;
			candyX.pop();
			candyX.push(CandyX(t.y, t.x));
		} else {
			m -= px;
			swap(px, py);
		}
		sum++;
	}
	if (m < 0) {
		sum--;
	}
	write(sum);
	return 0;
}
