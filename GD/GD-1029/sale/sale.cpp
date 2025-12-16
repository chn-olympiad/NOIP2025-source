#include<bits/stdc++.h>
#define x0 x_0
#define x1 x_1
#define y0 y_0
#define y1 y_1
#define yn y_n
#define j0 j_0
#define j1 j_1
#define jn j_n
#define k0 k_0
#define k1 k_1
#define d0 d_0
#define d1 d_1
#define LL long long
#define LD long double
#define Big __int128
#define STR string
#define US unsigned
#define ZPB push_back
#define ZPF push_front
#define PPB pop_back
#define PPF pop_front
#define next NXTNXT
#define UPB upper_bound
#define LWB lower_bound
#define mem(x,val) memset(x,val,sizeof(x))
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5010];
namespace Subtask1{
	bool pd() {return (c>=1 && c<=5);}
	int w[20],id[20];
	LL dp[2][30],ans;
	bool cmp(int idx,int idy) {return (a[idx]*w[idy]!=a[idy]*w[idx] ? a[idx]*w[idy]>a[idy]*w[idx] : (a[idx]!=a[idy] ? a[idx]>a[idy] : idx<idy));}
	void dfs(int x){
		if(x==n+1){
			for(int i=1;i<=n;++i) id[i]=i;
			sort(id+1,id+n+1,cmp);
			int ss=m;
			LL tot=0;
			for(int i=1;i<=n;++i){
				int p=id[i];
				if(ss>=w[p]) ss-=w[p],tot+=a[p];
			}
			mem(dp,0);
			for(int i=0;i<n;++i){
				int now=i&1,nxt=now^1;
				mem(dp[nxt],0);
				for(int j=0;j<=m;++j){
					dp[nxt][j]=max(dp[nxt][j],dp[now][j]);
					if(j+w[i+1]<=m) dp[nxt][j+w[i+1]]=max(dp[nxt][j+w[i+1]],dp[now][j]+a[i+1]);
				}
			}
			LL real=0;
			for(int j=0;j<=m;++j) real=max(real,dp[n&1][j]);
			if(real==tot) ++ans;
			return ;
		}
		w[x]=1,dfs(x+1),w[x]=2,dfs(x+1);
		return ;
	}
	void solve(){
		ans=0,dfs(1),cout<<ans<<"\n";
		return ;
	}
}
namespace Subtask2{
	bool pd() {return (c==16 || c==18);}
	void solve(){
		LL ans=1;
		for(int i=1;i<=n;++i) ans=(ans<<1)%mod;
		cout<<ans<<"\n";
		return ;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		if(Subtask1::pd()) {Subtask1::solve();continue;}
		if(Subtask2::pd()) {Subtask2::solve();continue;}
	}
	return 0;
}
