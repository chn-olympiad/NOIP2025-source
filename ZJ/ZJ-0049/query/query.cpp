#include <bits/stdc++.h>
#define cr(x) cerr<<x<<'\n';
#define cr2(x,y) cerr<<x<<" "<<y<<'\n';
#define cr3(x,y,z) cerr<<x<<" "<<y<<" "<<z<<'\n';
#define cr4(x,y,z,w) cerr<<x<<" "<<y<<" "<<z<<" "<<w<<'\n';
#define TS cerr<<"I AK IOI\n"
#define ED cerr<<'\n'
#define epb emplace_back
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+5;
const ll INF=1e18;
int n,m;
int a[N],q[N];ll s[N],v[N],ans[N];

void work(int d) {
	for(int i=1;i<=n-d+1;++i) {
		v[i]=s[i+d-1]-s[i-1];
	}
	int l=1,r=0;
	for(int i=1;i<=n;++i) {
		while(l<=r&&q[l]<=i-d) ++l;
		if(i<=n-d+1) {
			while(l<=r&&v[i]>=v[q[r]]) --r;
			q[++r]=i;
		}
		ans[i]=max(ans[i],v[q[l]]);
	}
}

signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i) {
		scanf("%d",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	int l,r;
	scanf("%d",&m);
	while(m--) {
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;++i) {
			ans[i]=-INF;
		}
		for(int i=l;i<=r;++i) {
			work(i);
		}
		ull sm=0;
		for(int i=1;i<=n;++i) {
			sm^=(ull)i*ans[i];
		}
		printf("%llu\n",sm);
	}
	return 0;
}

