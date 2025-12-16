#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=100005;
ll a[N],n,m,mi=INT_MAX,mir=0;
inline bool cmp(ll x,ll y){return x<y;}
ll dp(ll x){
	int i=1,ans=0,re=m-x*mi;
	while (i<=n&&a[i]<=re) re-=a[i++],ans++;
	return ans;
}
ll find(ll l,ll r,ll al,ll ar){
	if (l==r) return l*2+al;
	ll mid=(l+r>>1);
	ll am=dp(mid);
	if (al+l*2>=am+mid*2&&ar+r*2<=am+mid*2){return find(l,mid,al,am);}
	if (al+l*2<=am+mid*2&&ar+r*2>=am+mid*2){return find(mid+1,r,dp(mid+1),ar);}
	return max(find(l,mid,al,am),find(mid+1,r,dp(mid+1),ar));
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		ll now=0;
		cin>>a[i]>>now;
		mi=min(a[i]+now,mi);
	}
	sort(a+1,a+n+1,cmp);
	ll ans=find(0,(ll)(m/mi),dp(0),dp((ll)(m/mi)));
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
