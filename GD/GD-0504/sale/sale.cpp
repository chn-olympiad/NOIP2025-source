#include<bits/stdc++.h>
using ll = long long;
using namespace std;
const int N=5005;
const int MOD=998244353;
ll n,m,w[N],a[N],dp[N];
struct node{
	ll x,y,id;
}p[N];
bool cmp(node v,node q){
	if(v.x*q.y==v.y*q.x){
		if(v.x==q.x)return v.id<q.id;
		return v.x>q.x;
	}
	return v.x*q.y>v.y*q.x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool vis=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1])vis=1;
		}
		if(!vis){
			ll ans=1;
			for(int i=1;i<=n;i++)ans=(ans*2)%MOD;
			cout<<ans<<'\n';
			continue;
		}
		ll ans=0;
		for(ll i=0;i<(1<<n);i++){
			for(ll j=0;j<n;j++){
				if((i>>j)&1)w[j+1]=1;
				else w[j+1]=2;
				p[j+1]={a[j+1],w[j+1],j+1};
			}
			sort(p+1,p+n+1,cmp);
			ll M=m,res=0;
			for(int j=1;j<=n;j++){
				if(M>=p[j].y)M-=p[j].y, res+=p[j].x;
			}
			for(int j=0;j<=m;j++)dp[j]=0;
			for(int k=1;k<=n;k++)
				for(int j=m;j>=w[k];j--)
					dp[j]=max(dp[j],dp[j-w[k]]+a[k]);
			ll cnt=-1;
			for(int j=0;j<=m;j++)cnt=max(cnt,dp[j]);
			if(cnt==res)ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
