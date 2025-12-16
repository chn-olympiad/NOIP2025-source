#include<bits/stdc++.h>

using namespace std;

template <typename T> inline T read ();
template <typename T> inline void write (T x);

constexpr int N = 5e4 + 5;

int a[N];

int main () {
	freopen("query.in" , "r", stdin );
	freopen("query.out", "w", stdout);
	int n = read<int>();
	for (int i = 1; i <= n; i++) a[i] = read<int>();
	int q = read<int>();
	while (q--) {
//		cout << "asdfasdf";
		int x = read<int>(), y = read<int>();
		unsigned long long sum = 0, ans = 0, answer = 0; int l = 1, r = 1; sum = a[1];
		vector<int> val(n + 5, 0);
		for (int i = 1; i <= n; i++) {
			while (l < i) sum -= a[l], l++;
			while (r - l + 1 < x) ++r, sum += a[r];
//			ans = max(ans, sum);
			val[i] = sum;
//			answer ^= i * ans;
		}
		deque<int> q;
		for (int i = 1; i <= n; i++) {
			while (!q.empty() && val[i] > val[q.back()]) q.pop_back();
			q.push_back(i);
			while (!q.empty() && q.front() < i - x + 1) q.pop_front();
//			if (i >) {
				if (!q.empty()) answer ^= (i - x + 1) * val[q.front()];
//			}
		}
		cout << answer << '\n';
	}
	return 0;
}

template <typename T> inline T read () {
	T x = 0; bool f = 1;
	char c = getchar();
	while (c < '0' || c > '9') { if (c == '-') f = 0; c = getchar(); }
	while (c <= '9' && c >= '0') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return f ? x : -x;
}

template <typename T> inline void write (T x) {
	if (x < 0) x = -x, putchar('-');
	if (x > 9) write(x / 10);
	putchar(x % 10 + 48);
}

