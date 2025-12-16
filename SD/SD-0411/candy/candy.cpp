#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long ll;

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

#define N 100010
int n;
ll m;
int a[N], b[N];
struct cd {int p; int cnt;} c[N<<1];
bool operator<(cd x, cd y) {
	int cx=x.p, cy=y.p;
	if (x.cnt==1) cx<<=1;
	if (y.cnt==1) cy<<=1;
	return cx<cy;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n=read(), m=read();
	for (int i=1; i<=n; ++i) {
		a[i]=read(), b[i]=read();
		c[i*2-1].p=a[i], c[i*2-1].cnt=1;
		c[i*2].p=a[i]+b[i], c[i*2].cnt=2;
	}
	sort(c+1, c+n*2+1);
//	for (int i=1; i<=n*2; ++i) {
//		printf("%d %d\n", c[i].p, c[i].cnt);
//	}
	
	int x0=-1;
	
	int a1=0; ll m1=m;
	for (int x=1; x<=n*2; ++x) {
		int p=c[x].p;
		
		if (c[x].cnt==1) {
			if (m1<p) continue;
			x0=x;
			m1-=p, a1+=c[x].cnt;
		}
		
		if (c[x].cnt==2) {
			while (m1>=p) {
				m1-=p, a1+=c[x].cnt;
			}
		}
	}
	
	int a2=0; ll m2=m;
	if (x0!=-1) {
		for (int x=1; x<=n*2; ++x) {
			int p=c[x].p;
			
			if (c[x].cnt==1) {
				if (x==x0) continue;
				if (m2<p) continue;
				m2-=p, a2+=c[x].cnt;
			}
			
			if (c[x].cnt==2) {
				while (m2>=p) {
					m2-=p, a2+=c[x].cnt;
				}
			}
		}
	}
	
//	printf("%d %d\n", a1, a2);
	printf("%d\n", max(a1, a2));
	return 0;
}

