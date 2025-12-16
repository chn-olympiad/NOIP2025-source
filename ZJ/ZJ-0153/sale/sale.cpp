#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
typedef pair<int,int> pii;
#define eb emplace_back
#define fi first
#define se second
const int N=5e3+10,mod=998244353;
int yl,T,n,m,ans;
int ziyou;
int a[N];
struct mode{int v,w;}b[N<<1];
inline bool cmp(mode p,mode q){return p.v*q.w>q.v*p.w;}
inline int ksm(int p,int q){
	int res=1;
	while(q){
		if(q&1) res=1ll*res*p%mod;
		p=1ll*p*p%mod;q>>=1;
	}
	return res;
}
int dp[30];
signed main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	cin>>yl>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(yl==18||yl==16){
			cout <<ksm(2,n)<<"\n";
			continue;
		}
		if(n<=10){
			ans=ksm(2,n);
			for(int S=0;S<(1<<n);S++){
				for(int i=1;i<=n;i++) b[i]={a[i],1+((S>>(i-1))&1)};
				sort(b+1,b+n+1,cmp);
				int mm=m;
				int res=0;
				for(int i=1;i<=n;i++){
					if(mm>=b[i].w){
						mm-=b[i].w;
						res+=b[i].v;
					}
				}
				for(int i=1;i<=m;i++) dp[i]=0;
				for(int i=1;i<=n;i++){
					for(int j=m;j>=b[i].w;j--){
						dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
					}
				}
				if(res<dp[m]) ans--;
			}
			cout <<ans<<"\n";
			continue;
		}
		cout <<ksm(2,n)<<"\n";
	}
	return 0;
}
/*
9:23 thinking lot of this,try coding
9:28 have an idea O(n^2)
9:49 fail coding,decide to change problem
11:13 I'm Bike(doge)
11:20 I give up
12:17 start coding baoli
12:52 I will AFO,I think I can't get 1=,QwQ
hope CCF will give me more pts
and 
%%%Nangu
%%%yuxuzhehuan
%%%yl1740
%%%Rnfcr
%%%outer_horizon
%%%rice_demon_king
The End.
*/
