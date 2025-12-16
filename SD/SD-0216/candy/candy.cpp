#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<int,int>;
const int N=1e5+10;
int n,nn,mn=INT_MAX;
unordered_map<int,int> v;
ll m,ans,sum[N],mx,dp[N];
ll calc(ll x){
	if(x<=0) return 0;
	ll t=x/mn;
	if(x%mn!=0) t++;
	return t;
}
struct note{
	int x,y;
}a[N];
void solve(){
	vector<int> x(n+1),y(n+1);
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
//		if(i==1) v[++nn]=x[i],v[++nn]=y[i];
		if(v.find(x[i])==v.end()) v[++nn]=x[i];
		if(v.find(y[i])==v.end()) v[++nn]=y[i];
	}
	for(int i=1;i<=nn;++i) cout<<v[i]<<" ";
	for(int i=1;i<=nn;++i){
		for(int j=v[i];j<=m;++j)
			dp[j]=max(dp[j],dp[j-v[i]]+1);
	}
	cout<<dp[m];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
//	solve();
//	return 0;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	ans=(m/mn)*2;
	mx=ans;
	m%=mn;
	sort(a+1,a+1+n,[](note a,note b){ return a.x<b.x; });
	for(int i=1;i<=n;++i)
		sum[i]=sum[i-1]+a[i].x;
	for(int i=1;i<=n;++i) sum[i]-=m;
	for(int i=1;i<=n;++i) mx=max(mx,ans+i-calc(sum[i])*2);
	cout<<mx;
	return 0;
}
