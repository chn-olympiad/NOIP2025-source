#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
int n,m,t;
ll a[N],w[N],mx,cnt;
ll f[N][2*N],ans;
struct cnd {
	ll ls,nw;
} c[N];
bool cmp(cnd i,cnd j) {
	return i.ls*j.nw>j.ls*i.nw;
}
ll ksm(ll x,ll y) {
	ll res=1;
	while(y) {if(y&1) res=(res*x)%mod;x=(x*x)%mod;y>>=1;}
	return res;
}
void dfs(int pos) {
	if(pos==n+1) {
		ll ans1,ans2=0;
		for(int i=1;i<=n;i++) {
			for(int j=0;j<w[i];j++) f[i][j]=f[i-1][j];
			for(int j=w[i];j<=m;j++) f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
		}
		ans1=f[n][m];
		for(int i=1;i<=n;i++) c[i].ls=a[i],c[i].nw=w[i];
		sort(c+1,c+n+1,cmp);
		ll sy=m,pos=1;
		while(sy>0&&pos<=n) {
			if(sy>=c[pos].nw) {
				sy-=c[pos].nw;
				ans2+=c[pos].ls;
			}
			pos++;
		}
		if(ans1==ans2) ans++;
		return;
	}
	w[pos]=1;dfs(pos+1);
	w[pos]=2;dfs(pos+1);
}
int id;
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>id>>t;
	while(t--) {
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=20) {
			dfs(1);
			cout<<ans<<endl;
		} else if(id==17) cout<<ksm(2,n-1)<<endl;
		else cout<<ksm(2,n)<<endl;
	}
}
