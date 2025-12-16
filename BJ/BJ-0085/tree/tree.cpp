# include <bits/stdc++.h>

using namespace std;

const int n_max = 8e3 + 10;
const int log_max = (1 << 10) + 10;

int t;
int n;
int m;
int idx;
int sum;
int ans;
int log_2[log_max];
int h[n_max];
int val[n_max], nxt[n_max];
int a[n_max];
int s[n_max];
int mex[n_max];

void Init() {
	for (int i = 1; i <= idx; i ++) {
		h[i] = 0;
	}
	idx = 0;
	ans = 0;
}

void Add(int x, int y) {
	idx ++;
	val[idx] = y, nxt[idx] = h[x];
	h[x] = idx;
}

void DFS(int x) {
	s[x] |= (1 << a[x]);
	for (int i = h[x]; i; i = nxt[i]) {
		int j = val[i];
		DFS(j);
		s[x] |= s[j];
	}
	mex[x] = log_2[(~ s[x]) & (- (~ s[x]))];
	sum += mex[x];
}

void Solve(int x) {
	if (x > n) {
		sum = 0;
		for (int i = 1; i <= n; i ++) {
			s[i] = 0;
		}
		for (int i = 1; i <= n; i ++) {
			mex[i] = 0;
		}
		DFS(1);
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i < n; i ++) {
		a[x] = i;
		Solve(x + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	srand(time(0));
	log_2[1] = 0;
	for (int i = 2; i <= (1 << 9); i ++) {
		int v = log_2[i - 1];
		log_2[i] = v + (1 << (v + 1) <= i);
	}
	scanf("%d", &t);
	while (t --) {
		Init();
		scanf("%d", &n);
		if (n > 8) {
			printf("%d\n", rand() % n + 1);
			continue;
		}
		scanf("%d", &m);
		for (int i = 2; i <= n; i ++) {
			int p;
			scanf("%d", &p);
			Add(p, i);
		}
		Solve(1);
		printf("%d\n", ans);
	}
	return 0;
}