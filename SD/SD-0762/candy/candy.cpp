#include <bits/stdc++.h>

#define int long long

#define getch getchar

#define putch putchar

#define likely(x) __builtin_expect(!!(x),1)

#define unlikely(x) __builtin_expect(!!(x),0)

#define PII pair<int,int>

#define mkp make_pair

using namespace std;

namespace IO {
	int buffer[70];
	int read() {
		int x = 0, posit = 1;
		char ch = getch();
		while (!isdigit(ch)) {
			if (ch == '-')
				posit = -1;
			ch = getch();
		}
		while (isdigit(ch)) {
			x = (x << 1) + (x << 3) + (ch ^ 48);
			ch = getch();
		}
		return x * posit;
	}
	void print(int x) {
		if (x == 0) {
			putch('0');
			return;
		}
		if (x < 0) {
			putch('-');
			x = -x;
		}
		int cnt = -1;
		while (x) {
			buffer[++cnt] = x % 10;
			x /= 10;
		}
		for (int i = cnt; i >= 0; --i) {
			putch(buffer[i] + '0');
		}
	}
	void printsp(int x) {print(x);putch(' ');}
	void println(int x) {print(x);putch('\n');}
}

using namespace IO;

const int N = 1e5 + 10;
const int inf = 4e18;

int n, m;
int mn_pair = inf;
priority_queue<PII, vector<PII>, greater<PII> > q;
PII obj[N];
int res = 0;

void readin() {
	n = read(), m = read();
	for (int i = 1; i <= n; ++i) {
		obj[i].first = read();
		obj[i].second = read();
	}
}

void get_mn() {
	for (int i = 1; i <= n; ++i) {
		mn_pair = min(mn_pair, obj[i].first + obj[i].second);
	}
	for (int i = 1; i <= n; ++i) {
		q.push(mkp(obj[i].first, i));
	}
}

void calculate() {	
	res = m / mn_pair * 2;
	int ans = 0;
	while (m > 0 && !q.empty()) {
		PII bk = q.top();
		q.pop();
		if (m >= bk.first) {
			m -= bk.first;
			ans++;
			q.push(mkp(obj[bk.second].first + obj[bk.second].second - 
			bk.first, bk.second));
			res = max(res, ans + (m / mn_pair) * 2);
		}
		else {
			break;
		}
	}

}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout); 
	readin();
	get_mn();
	calculate();
	println(res);
	return 0;
}

/*
DP?图论？
int, long long? RE? MLE?
数组大小！
转化！正难则反！
贪心？
Freopen!
磕不死就往死里磕！
*/

