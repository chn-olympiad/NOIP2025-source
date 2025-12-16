#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
const int N=5010,mod=998244353;
int c,T,n,m,ans;
int a[N],w[N],f[310];
pair<double,pair<int,int>> px[N]; 
int a1[N],a2[N];
void dfs(int x){
	if(x==n+1){
		int tot1,tot2;
		tot1=tot2=0;
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
		for(int i=1;i<=n;i++) px[i]={1.00*a[i]/w[i],{a[i],w[i]}};
		sort(px+1,px+n+1);
		int ret=0,pm=m;
		for(int i=n;i>=1;i--){
			if(pm>=px[i].se.se){
				pm-=px[i].se.se;
				ret+=px[i].se.fi;
			}
		}
		ans+=(ret==f[m]);
		return;
	} 
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
} 
int POW(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%mod;
		a=1ll*a*a%mod;
		b>>=1; 
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		bool ok=1;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=2;i<=n;i++) ok&=(a[i]==a[i-1]);
		if(m==2*n-1||ok){
			cout<<POW(2,n)<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

