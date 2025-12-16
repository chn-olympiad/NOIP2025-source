#include <bits/stdc++.h>
#define ll long long
#define maxn 100010
using namespace std;

struct node {
	ll x,y,s; 
} a[maxn];
ll b[maxn];

bool cmp(node u,node v) {
	if (u.x<v.x) return 1;
	if (u.x==v.x&&u.y<v.y) return 1;
	return 0;
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	ll n,m,mns=1e18;
	ll ans=0,mx=0,mni=0,mxi=0;
	cin>>n>>m;
	for (int i=1;i<=n;i++) {
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		mns=min(mns,a[i].s);
	}
	sort(a+1,a+1+n,cmp);
	for (int i=1;i<=n;i++) {
		if (a[i].x*2<mns&&m>=a[i].x) {
			ans++;
			m-=a[i].x;
			mx=a[i].x;
			mxi=i;
			b[i]=a[i].y;
		}
		else b[i]=a[i].x;
	}
	ans+=m/mns*2;
	m%=mns;
	if (m+mx>=mns) {
		ans++;
		m=m+mx-mns;
		b[mxi]=a[mxi].x;
	}
	sort(b+1,b+1+n);
	for (int i=1;i<=n;i++) {
		if (b[i]<=m) {
			m-=b[i];
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
