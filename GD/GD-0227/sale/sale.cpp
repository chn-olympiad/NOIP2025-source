#include<algorithm>
#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<vector>
#include<queue>
#include<cmath>
#define ll long long
using namespace std;
const int N=5e3+5,mod=998244353;
int C,T;
int n,m;
ll a[N],ans,dp[105];
int vis[N];
ll ksm(ll x,ll y){
	ll res=1,base=x;
	while(y){
		if(y&1) res=res*base%mod;
		base=base*base%mod;
		y>>=1;
	}
	return res;
}
struct node{
	ll w,v;
}s[N],ch[N];
bool cmp(node x,node y){
	return x.w*y.v>y.w*x.v;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			s[i]=ch[i];
		}
		sort(s+1,s+n+1,cmp);
		memset(dp,0,sizeof(dp));
		ll res=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=s[i].v;j--){
				dp[j]=max(dp[j],dp[j-s[i].v]+s[i].w);
			}
		}
		for(int i=0;i<=m;i++) res=max(res,dp[i]);
		ll sum=0,tmp=m;
		for(int i=1;i<=n;i++){
			if(tmp>=s[i].v){
				tmp-=s[i].v;
				sum+=s[i].w;
			}
		}
		if(sum!=res) ans--;
		ans=(ans%mod+mod)%mod;
		return;
	}
	ch[x].v=1;
	dfs(x+1);
	ch[x].v=2;
	dfs(x+1);
}
void solve(){
	int op=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]!=a[1]) op=0;
		ch[i].w=a[i];
	}
	ans=ksm(2,n);
	if(op){
		cout<<ksm(2,n)<<endl;
		return;
	}
	if(n<=10){
		dfs(1);
		cout<<ans<<endl;
	}else{
		if(m==2){
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[j]/2>a[i]){
						vis[i]=1;
						break;
					}
				}
			}
			for(int i=n;i>=1;i--){
				for(int j=n;j>=1;j--){
					for(int k=i-1;k>=1;k--){
						if(vis[k]) continue;
						if(a[i]>a[j]/2&&a[j]/2>a[k]){
							if(a[i]+a[k]<a[j]){
								ans-=ksm(2,k-1);
								ans=(ans%mod+mod)%mod;
							}
						}
					}
				}
			}
			for(int i=1;i<=n;i++) vis[i]=0;
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*

*/
