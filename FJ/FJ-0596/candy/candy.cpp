#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct id {
	int x,y;
} a[1000010];
bool cmp1(id a,id b) {
	return a.x<b.x;
}
struct id2 {
	int s,i;
} b[1000010],c[1000010];
bool cmp(id2 a,id2 b) {
	return a.s<b.s;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) cin>>a[i].x>>a[i].y;
	bool f=1;
	for(int i=1; i<=n; i++) if(a[i].x!=a[i].y) f=0;
	if(f) {
		sort(a+1,a+n+1,cmp1);
		int ans=0;
		for(int i=1; i<=n; i++) {
			if(m==0) break;
			ans+=m/a[i].x;
			m%=a[i].x;
		}
		cout<<ans;
		return 0;
	}
	for(int i=1; i<=n; i++) b[i].s=a[i].x,b[i].i=i;
	for(int i=1; i<=n; i++) c[i].s=a[i].x+a[i].y,c[i].i=i;
	sort(b+1,b+n+1,cmp),sort(c+1,c+n+1,cmp);
	int ans=0;
	ans+=m/c[1].s*2,m%=c[1].s;
	int mx=ans,p=m/c[1].s+1000;
	for(int i=0;;i++){
		int k=m+c[1].s*i;
		int cnt=0;
		for(int j=1;j<=n;j++){
			if(b[j].s<=k) cnt++,k-=b[j].s;
			else break;
		}
		mx=max(mx,ans-2*i+cnt);
		if(ans-2*i+cnt<mx) break;
	}
	cout<<mx;
}

