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
const int N=2e5+5,INF=2e9;
int n;ll m;

struct node {
	int x,y;
}a[N];

bool cmp(node x,node y) {
	return x.x+x.y<y.x+y.y;
}

bool cmp2(node x,node y) {
	return x.x<y.x;
}

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int mi=INF;ll sm=0,ans=0;
	for(int i=1;i<=n;++i) {
		scanf("%d%d",&a[i].x,&a[i].y);
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp2);
	ans=max(ans,m/mi*2);
	for(int i=1;i<=n;++i) {
		sm+=a[i].x;
		if(m<sm) break;
		ans=max(ans,i+(m-sm)/mi*2);
	}
	printf("%lld\n",ans);
	return 0;
}
