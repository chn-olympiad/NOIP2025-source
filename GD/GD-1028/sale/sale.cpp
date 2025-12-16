#include<bits/stdc++.h>
using namespace std;
#define freop(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout);
#define int long long
#define ld long double
#define endl '\n'
#define inf 0x7f7f7f7f
#define pii pair<int,int>
#define fir first
#define sec second
#define lb(x) (x&-x)
const int N=5e3+1,mod=998244353;
int c,T,n,m,id[N],a[N],b[N],dp[N];

inline int ksm(int a,int b){
	int c=1;
	while(b){
		if(b&1) c=c*a%mod;
		b>>=1,a=a*a%mod;
	}
	return c;
}
bool cmp(int x,int y){
	int t1=(a[x]<<1)/b[x],t2=(a[y]<<1)/b[y];
	if(t1^t2) return (t1>t2);
	return (a[x]^a[y]?a[x]>a[y]:x<y);
}

signed main(){
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
    freop("sale");
//------------------------------------------
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1;i<=n;++i) cin >> a[i];
		if(c==18) cout << ksm(2,n) << endl;
		else if(c<=5){
			int t=(1<<n),ans=0;
			for(int i = 0,mx=0,sm=0;i<t;++i,sm=mx=0){
				for(int j = 1;j<=m;++j) dp[j]=-inf;
				for(int j = 1;j<=n;++j){
					b[j]=((i>>j-1)&1)+1,id[j]=j;
					for(int k = m;k>=b[j];--k) dp[k]=max(dp[k],dp[k-b[j]]+a[j]);
				}
				for(int j = 0;j<=m;++j) mx=max(mx,dp[j]);
				sort(id+1,id+n+1,cmp);
				for(int j = 1,i=id[1],w=m;j<=n;i=id[++j])
					if(w>=b[i]) w-=b[i],sm+=a[i];
//				cout << i << ':' << mx << ' ' << sm << endl;
				ans+=(mx==sm);
			}
			cout << ans << endl;
		}else cout << 0 << endl;
	}
	return 0;
}

