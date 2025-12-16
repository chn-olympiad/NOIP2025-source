#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e3+10;
const int mod=998244353;
int c,T,n,m,a[MAXN];
struct node{
	int x,id,w,val;
}b[MAXN];
inline int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod; b>>=1;
	}
	return ans;
}
inline bool check(){
	for(int i=2;i<=n;i++) if(a[i]!=a[i-1]) return false;
	return true;
}
long long dp[MAXN];
inline void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(check()) cout<<ksm(2,n)<<'\n';
	else{
		int ans=0;
		for(int S=0;S<(1<<n);S++){
			for(int i=1;i<=m;i++) dp[i]=0;
			for(int i=1;i<=n;i++) b[i].id=i,b[i].x=a[i];
			for(int i=0;i<n;i++){
				int x=((S>>i)&1)+1;
				b[i+1].w=x;
				b[i+1].val=a[i+1]*2/x;
			}
			sort(b+1,b+n+1,[](node x,node y){
				if(x.val!=y.val) return x.val>y.val;
				if(x.x!=y.x) return x.x>y.x;
				return x.id<y.id;
			});
			int now=m; long long sum=0;
			for(int i=1;i<=n;i++) if(now>=b[i].w) now-=b[i].w,sum+=b[i].x;
			for(int i=1;i<=n;i++)
				for(int j=m;j>=b[i].w;j--)
					dp[j]=max(dp[j],dp[j-b[i].w]+b[i].x);
			if(sum==dp[m]) ans++;
		}
		cout<<ans<<'\n';
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
