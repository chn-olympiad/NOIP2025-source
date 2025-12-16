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

const int N = 8010;
const int inf = 4e18;
 
int n, m;
vector<int> e[N];
int ans = -inf;
int color[N];
int sum;

void readin() {
	n = read(), m = read();
	for (int i = 2; i <= n; ++i) {
		int fat = read();
		e[fat].push_back(i);
	}
}

set<int> calc(int now) {
	set<int> slr;
	slr.insert(color[now]);
	for (auto k : e[now]) {
		set<int> kr = calc(k);
		for (auto lst : kr) {
			slr.insert(lst);
		}
	}
	for (int i = 0; i <= n + 1; ++i) {
		if (slr.lower_bound(i) == slr.end() || (*slr.lower_bound(i)) != i) {
			sum += i;
			break;
		}
	}
	return slr;
}

void dfs(int now) {
	if (now == n + 1) {
		sum = 0;
		calc(1);
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i <= n; ++i) {
		color[now] = i;
		dfs(now + 1);
	}
}

signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T = read();
	while(T--) {
		ans = -inf;
		for(int i = 1; i <= n; ++i){
			e[i].clear();
		} 
		readin();
		dfs(1);
		println(ans);
	} 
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

