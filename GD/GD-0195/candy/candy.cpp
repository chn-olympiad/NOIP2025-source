#include <bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
#define rep(t,l,r) for(int t=l;t<=r;t++)
#define per(t,l,r) for(int t=r;t>=l;t--)

using namespace std;
const int N=1e5+10;
int n;
ll m,x[N],y[N],s[N],sumx[N],mn=inf,mnp,tx[N],ty[N];

signed main() {
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m; rep(i,1,n) {
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
		if(mn>s[i]) mn=s[i],mnp=i,mn=min(mn,s[i]);
		tx[i]=x[i],ty[i]=y[i];
	}
	sort(tx+1,tx+n+1); rep(i,1,n) sumx[i]=sumx[i-1]+tx[i];
	ll ans=0; rep(i,0,n) if(mnp!=i) {
		ll rst=m-sumx[i];
		ll cur_ans=(rst/mn)*2+(i-(mnp<=i));
		ans=max(ans,cur_ans);
	}
	cout<<ans<<"\n";
	return 0;
}
