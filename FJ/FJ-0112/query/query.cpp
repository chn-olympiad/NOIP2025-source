#include <bits/stdc++.h>
using namespace std;
using ll = long long;

template<typename T>
void read(T& x) {
	x = 0;
	T sg = 1;
	char c;
	while(!isdigit(c = getchar()))
		if(c == '-')
			sg = -sg;
	do
		x = x * 10 + (c ^ 48);
	while(isdigit(c = getchar()));
	x *= sg;
}
template<typename T>
void write(T x, bool f = true) {
	x ? write(x / 10, false), putchar(x % 10 + 48) : f ? putchar(48) : 0;
}

int N, Q, B, id[50004], fr[50004];
ll a[50004], p[50004], at[5003][5003];
unsigned long long ans[2000];

struct Query {
	int l, r, i;
} qs[2000];

unsigned long long get_for(int i) {
	vector<ll> E;
	unsigned long long wl = 0;
	for(int j = i; j <= N; j ++)
		E.push_back(p[j] - p[j - i]);
	deque<pair<ll, int>> Q;
	for(int j = 0; j < N; j ++) {
		while(!Q.empty() && Q.front().second <= j - i)
			Q.pop_front();
		if(j <= N - i) {
			while(!Q.empty() && Q.back().first <= E[j])
				Q.pop_back();
			Q.emplace_back(E[j], j);
		}
		wl ^= (unsigned long long)Q.front().first * (j + 1);
	}
	return wl;
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	read(N);
	B = sqrt(N);
	for(int i = 1; i <= N; i ++)
		id[i] = id[i - 1] + !(1 ^ i % B);
	for(int i = N; i >= 1; i --)
		fr[id[i]] = i;
	for(int i = 1; i <= N; i ++)
		read(a[i]), p[i] = p[i - 1] + a[i];
	vector<ll> E;
	for(int i = 1; i <= N; i ++) {
		E.clear();
		for(int j = i; j <= N; j ++)
			E.push_back(p[j] - p[j - i]);
		deque<pair<ll, int>> Q;
		for(int j = 0; j < N; j ++) {
			while(!Q.empty() && Q.front().second <= j - i)
				Q.pop_front();
			if(j <= N - i) {
				while(!Q.empty() && Q.back().first <= E[j])
					Q.pop_back();
				Q.emplace_back(E[j], j);
			}
			at[j + 1][i] = Q.front().first;
		}
	}
	read(Q);
	for(int i = 1; i <= Q; i ++) {
		read(qs[i].l), read(qs[i].r);
		qs[i].i = i;
	}
	sort(qs + 1, qs + 1 + Q, [&](Query a, Query b) {
		return id[a.l]^id[b.l]?id[a.l]<id[b.l] : a.r < b.r;
	});
	int L = 1, R = 0;
	for(int i = 1; i <= N; i ++) {
		ll a1 = -0x3f3f3f3f3f3f3f3f;
		for(int j = 1; j <= Q; j ++) {
			if(qs[j].l == qs[j].r) {
				if(i == 1)
					ans[qs[j].i] = get_for(qs[j].l);
				continue;
			}
//			printf("next %d %d\n", qs[j].l, qs[j].r);
			if(id[qs[j].l] ^ id[qs[j - 1].l]) {
				a1 = -0x3f3f3f3f3f3f3f3f;
				L = R = fr[id[qs[j].l] + 1];
			}
			if(id[qs[j].l] == id[qs[j].r]) {
				ll a2 = -0x3f3f3f3f3f3f3f3f;
				for(int k = qs[j].l; k <= qs[j].r; k ++)
					a2 = max(a2, at[i][k]);
				ans[qs[j].i] ^= (unsigned long long)a2 * i;
				continue;
			}
			while(R <= qs[j].r) {
//				if(i==1)
//					printf("%d\n", R);
				a1 = max(a1, at[i][R++]);
			}
			ll a2 = a1;
			while(L > qs[j].l) {
				a2 = max(a2, at[i][--L]);
//				if(i==1)
//					printf("%d\n", L);
			}
			ans[qs[j].i] ^= (unsigned long long)a2 * i;
			L = fr[id[qs[j].l] + 1];
		}
	}
	for(int j = 1; j <= Q; j ++)
		write(ans[j]), putchar(10);
	return 0;
}
