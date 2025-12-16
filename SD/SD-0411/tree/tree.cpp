#include <iostream>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <random>
#include <cmath>
using namespace std;
typedef long long ll;
typedef double db;

inline ll read() {
	ll x=0, f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9') {
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

int STT;
const int DUR=1.95*CLOCKS_PER_SEC;

int T;
#define N 4010
int n, m;
struct node {
	int fa;
	int nxt;
	int s1;
} t[N];

ll tk;
//int ans;
int a[N];
int s[N];

inline bool gt(int i) {
	return tk&(1LL<<(i-1));
}

void fill(int x) {
	if (t[x].s1==0) {
		a[x]=0, s[x]=1;
		return;
	}
	
	int suma=0, sums=0, maxa=0, maxs=0;
	for (int i=t[x].s1; i; i=t[i].nxt) {
		fill(i);
		suma+=a[i]+1;
		sums+=s[i];
		maxa=max(maxa, a[i]+1);
//		if (a[maxa]+1<a[i]+1) maxa=i;
		maxs=max(maxs, s[i]);
//		if (s[maxs]<s[i]) maxs=i;
	}
	
	s[x]=0;
	if (gt(x)) {
		a[x]=suma;
		s[x]+=maxs;
	} else {
		a[x]=maxa;
		s[x]+=sums;
	}
	s[x]+=a[x]+1;
}

void modify(int x) {
	if (x==0) return;
	
	int suma=0, sums=0, maxa=0, maxs=0;
	for (int i=t[x].s1; i; i=t[i].nxt) {
		fill(i);
		suma+=a[i]+1;
		sums+=s[i];
		maxa=max(maxa, a[i]+1);
		maxs=max(maxs, s[i]);
	}
	s[x]=0;
	if (gt(x)) {
		a[x]=suma;
		s[x]+=maxs;
	} else {
		a[x]=maxa;
		s[x]+=sums;
	}
	s[x]+=a[x]+1;
	
	modify(t[x].fa);
}

namespace TC1 {
	signed main() {
//		fprintf(stderr, "TC1\n");
		int ans0=0;
		for (tk=(1LL<<n)-1; tk>=0; --tk) {
			fill(1);
//			fprintf(stderr, "ans=%d\n", ans);
//			for (int i=1; i<=n; ++i) fprintf(stderr, "a[%d]=%d ", i, a[i]);
//			fprintf(stderr, "\n");
			ans0=max(ans0, s[1]);
		}
		printf("%d\n", ans0);
		return 0;
	}
}

namespace TC2 {
	inline db get() {
		return 1.0*rand()/RAND_MAX;
	}
	inline int get(int l, int r) {
		return rand()%(r-l+1)+l;
	}
	signed main() {
		const db stt=10, edt=0.01, dtt=0.98;
		int bestans=0;
		int EDT=STT+DUR*(1.0*(5-T)/5);
//		fprintf(stderr, "%d %lf\n", clock()-STT, DUR*(1.0*(5-T)/5));
		while (clock()<EDT) {
			if (get()<0.5) tk=0;
			else tk=(1<<n)-1;
			int ans0=0, tk0=tk;
			for (db tmp=stt; tmp>edt; tmp*=dtt) {
				int xdif=get(1,n);
				tk=tk0^(1<<(xdif-1));
//				fill(1); // ===========================================================================
				modify(xdif);
				int ans=s[1];
				db p=exp(-(ans0-ans)/tmp);
				if (ans<ans0&&get()>p) {
//					fprintf(stderr, "%4.2lf %lf\n", tmp, p);
					continue;
				} else {
					bestans=max(ans, bestans);
					ans0=ans, tk0=tk;
				}
			}
		}
		printf("%d\n", bestans);
		return 0;
	}
}

signed main() {
	STT=clock();
	srand(time(0));
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	T=read();
	while (T--) {
		n=read(), m=read();
		for (int i=1; i<=n; ++i) t[i].s1=0;
		for (int i=2; i<=n; ++i) {
			int fa=read();
			t[i].fa=fa;
			t[i].nxt=t[fa].s1;
			t[fa].s1=i;
		}
		
//		fprintf(stderr, "n=%d m=%d\n", n, m);
//		for (int i=1; i<=n; ++i) {
//			fprintf(stderr, "%d fa=%d s1=%d nxt=%d\n", i, t[i].fa, t[i].s1, t[i].nxt);
//		}

		if (n<=18) {
			TC1::main();
			continue;
		} else {
			TC2::main();
			continue;
		}
	}
	return 0;
}

