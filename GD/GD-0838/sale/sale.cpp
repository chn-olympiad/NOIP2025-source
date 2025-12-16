#include<bits/stdc++.h>
#define rep(u,x,y) for(auto u=x;u<=y;++u)
#define per(u,x,y) for(auto u=x;u>=y;--u)
typedef long long ll;
const int N=1e6+10,mod=998244353;
using namespace std;
int c,t,n,M;
ll ans,dp[N];
// for A
bool flgA;
int hA;

struct nd{
	int v,w;
	bool operator<(const nd&a)const{
		if(v*a.w==a.v*w)return v>a.v;
		return v*a.w>a.v*w;
	}
}a[N],b[N];
ll mi(ll x,int y,ll res=1){
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
void solve(int m){
	//reality:greedy
	ll res=0;
	rep(i,1,n)b[i]=a[i];
	sort(b+1,b+1+n);
	rep(i,1,n){if(m&&m>=b[i].w)res+=b[i].v,m-=b[i].w;}
	//max:dp
	rep(i,0,M)dp[i]=0;
	rep(i,1,n)for(int j=M;j>=b[i].w;--j)dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
	if(res==dp[M]){
		ans=(ans+1)%mod;
	}
}
void dfs(int pos){
	if(pos>n)return solve(M);
	a[pos].w=1,dfs(pos+1);
	a[pos].w=2,dfs(pos+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(cin>>c>>t;t--;){
		cin>>n>>M,ans=0;
		rep(i,1,n)cin>>a[i].v;
		hA=a[flgA=1].v;
		rep(i,1,n)if(hA!=a[i].v)flgA=0;
		if(n<=10)dfs(1);//20pts
		else if(flgA){//24pts
			cout<<mi(2ll,n)<<endl;
		}else{
			cout<<mi(2ll,n)<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
}

