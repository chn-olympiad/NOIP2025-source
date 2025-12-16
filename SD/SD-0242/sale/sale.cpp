#include<bits/stdc++.h>
using namespace std;
namespace{
	using ll = long long;
	ll a[100];
	ll dp[100];
	bool b[100];
	struct node{
		int c;ll w;
	}p[100];
	int n,m;
	ll read(){
		ll x=0;char c=0;
		while(c<'0'||c>'9')	c=getchar();
		while(c>='0'&&c<='9'){
			x = 10*x + (c^48);
			c = getchar();
		}
		return x;
	}
	bool chk(ll c){
		for(int i =0;i<=m;i++){
			dp[i] = 0;
		}
		for(int i =1;i<=n;i++){
			for(int j = m;j>=b[i]+1;j--){
				dp[j] = max(dp[j],dp[j-b[i]-1]+a[i]);
			}
		}
		ll ans = 0;
		for(int i =1;i<=m;i++){
			ans = max(ans,dp[i]);
		}
		//printf("%lld %lld\n",ans,c);
		return ans==c;
	}
	void solve(){
		n = read();
		m = read();
		for(int i =1;i<=n;i++){
			a[i] = read()*2;
		}
		int ans = 0;
		for(int i = 0;i<(1<<n);i++){
			for(int j = 1;j<=n;j++){
				b[j] = (bool)(i&(1<<(j-1)));
				p[j].c = b[j]+1;
				p[j].w = a[j];
			}
			sort(p+1,p+n+1,[](node a,node b)->bool{
				return a.w/a.c==b.w/b.c?a.w>b.w:a.w/a.c>b.w/b.c;
			});
			int now = 0;ll s= 0;
			for(int j = 1;j<=n;j++){
				if(m-now>=p[j].c){
					now+=p[j].c;
					s+=p[j].w;
				}
			}
			//printf("%lld %d\n",s,chk(s));
			ans+=chk(s);
		}
		printf("%d\n",ans);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c =read(),T = read();
	while(T--){
		solve();
	}
	return 0;
}

