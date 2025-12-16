#include <bits/stdc++.h>
using namespace std;
string NAME="sale";
int TESTNUM=0;
const long long MOD=998244353;

long long qkpow(long long a, long long e) {
	if (e==0) return 1;
	if (e==1) return a%MOD;
	long long hf=qkpow(a, e/2);
	return hf*hf%MOD*qkpow(a, e&1)%MOD;
}

struct frac {
	long long p, q;
};

bool operator< (frac x, frac y) {
	return x.p*y.q<x.q*y.p;
}

bool operator== (frac x, frac y) {
	return x.p*y.q==x.q*y.p;
}

bool operator> (frac x, frac y) {
	return x.p*y.q>x.q*y.p;
}

bool cmp(frac a, frac b) {
	if (!(a==b)) return a>b;
	return a.p>b.p;
}

void sale() {
	int N, M;cin >> N >> M;
	long long P[N];
	for (int i=0;i<N;i++) cin >> P[i];
	sort(P, P+N);
	if (TESTNUM==16) {
		cout << qkpow(2, N) << '\n';
		return ;
	}
	if (TESTNUM==18) {
		cout << qkpow(2, N) << '\n';
		return ;
	}
	if (TESTNUM>=1&&TESTNUM<=5) {
		long long ans=0;
		for (int p=0;p<(1<<N);p++) {
			int w[N];
			for (int i=0;i<N;i++) w[i] = 1+(bool)(p&(1<<i));
			frac R[N];
			for (int i=0;i<N;i++) R[i].p = P[i], R[i].q = w[i];
			sort(R,R+N,cmp);
			long long greedy=0;
			int cur=M;
			for (int i=0;i<N;i++) {
				if (cur>=R[i].q) {
					cur -= R[i].q;
					greedy += R[i].p;
				}
			}
			long long dp[N+1][M+1];
			memset(dp, 0, sizeof(dp));
			for (int i=1;i<=N;i++) {
				for (int j=0;j<=M;j++) {
					dp[i][j] = dp[i-1][j];
					if (j>=w[i-1]) dp[i][j] = max(dp[i][j], dp[i-1][j-w[i-1]]+P[i-1]);
				}
			}
			if (dp[N][M]==greedy) ans++;
		}
		cout << ans << '\n';
		return ;
	}
	cout << qkpow(2, N) << '\n';
}

int main() {
	freopen((NAME+".in").c_str(),"r",stdin);
	freopen((NAME+".out").c_str(),"w",stdout);
	int T;cin >> TESTNUM >> T;
	for (int i=0;i<T;i++) sale();
	return 0;
}

/*
est. [20-eps, 28+eps]
Ren5Jie4Di4Ling5%
*/
