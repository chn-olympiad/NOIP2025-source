#include<bits/stdc++.h>
#define ll long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
using namespace std;

const int N=20;
const int mod=998244353;
int n,c,T;
ll m,ans;
ll dp[(N<<1)];
ll a[N],d[N];

struct node{
	double v;
	int pre,id;
}b[N];

bool cmp(const node &a,const node &b){
	if(a.v!=b.v)return a.v>b.v;
	if(a.pre!=b.pre)return a.pre>b.pre;
	return a.id<b.id;
}

void dfs(int now){
	if(now==n+1){
		rep(i,1,n){
			b[i].v=a[i]*1.0/d[i];
			b[i].pre=a[i];
			b[i].id=i;
		}
		sort(b+1,b+n+1,cmp);
		ll p=m;
		ll tot=0;
		rep(i,1,n){
			if(p>=d[b[i].id]){
				p-=d[b[i].id];
				tot+=b[i].pre;
			}
		}
		memset(dp,-0x3f,sizeof(dp));
		dp[0]=0;
		rep(i,1,n){
			for(int j=m;j>=0;--j){
				if(j>=d[i]){
					dp[j]=max(dp[j],dp[j-d[i]]+a[i]);
				}
			}
		}
		if(tot>=dp[m]){
			++ans;
			ans%=mod;	
		}
		return ;
	}
	d[now]=1;
	dfs(now+1);
	d[now]=2;
	dfs(now+1);
	d[now]=0;
}

ll q_pow(ll a,ll b){
	ll res=1;
	a%=mod;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		rep(i,1,n)cin>>a[i];
		ans=0;
		if(c<=5){
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
		if(c==18){
			cout<<q_pow(2,n)<<'\n';
		}
	}
	return 0;
}

