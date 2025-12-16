#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
const int N=5010;
int c,t,n,m,a[N<<1];
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1){
			res=(res*a)%mod;
		}
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
struct nn{
	ll w,la;
	ll v;
};
nn xx[N],b[N];
bool cmp(nn x,nn y){
	if(x.v==y.v) return x.w>y.w;
	return x.v>y.v;
}
ll dp[N<<1];
int anss=0,cnt;
void dfs(int x){
	if(x==n+1){
		cnt++;
		
		for(int i=1;i<=n;i++){
			b[i]=xx[i];
		}
		sort(b+1,b+1+n,cmp);
		ll mon=m,sum=0;
		for(int i=1;i<=n;i++){
			if(mon>=b[i].w){
				mon-=b[i].w;
				sum+=b[i].la;
			}
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				dp[j]=max(dp[j],dp[j-b[i].w]+b[i].la);
			}
		}
		if(dp[m]==sum){
			anss++;
		}
		return;
	}
	xx[x].la=a[x];
	xx[x].v=a[x]*2;
	xx[x].w=1;
	dfs(x+1);
	int qw=a[x];
	xx[x].v=a[x];
	xx[x].w=2;
	dfs(x+1);
}
int fc[N];
int main(){
	freopen("sale.in","r",stdout);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int fff=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1]) fff=0;
		}
		if(n>40&&fff){
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		anss=0;
		cnt=0;
		dfs(1);
		cout<<anss<<"\n";
	}
	return 0;
}

