#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5,Inf=1e18;
ll n,m,x,y;
ll mxs;
ll ans,res,mn;
struct cnd {
	ll p,q;
} a[N];
bool cmp(cnd i,cnd j) {
	return i.p<j.p;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mxs=mn=Inf;
	for(int i=1;i<=n;i++) {
		scanf("%lld %lld",&x,&y);
		if(x+y<mxs) mxs=x+y;
		a[i].p=x,a[i].q=y;
	}
	sort(a+1,a+n+1,cmp);
	ans=(m/mxs)*2;
	if(a[1].p<=m%mxs) ans++;
	int pos=1;
	while(m>0&&a[pos].p*2<=mxs&&pos<=n) {
		m=m-a[pos].p;
		mn=min(mn,a[pos].q);
		pos++;
		if(m>=0) {
			res++;
			if(a[pos].p<=m%mxs||mn<=m%mxs) ans=max(ans,res+(m/mxs)*2+1);
			else ans=max(ans,res+(m/mxs)*2);
		}
	}
	cout<<ans;
}
