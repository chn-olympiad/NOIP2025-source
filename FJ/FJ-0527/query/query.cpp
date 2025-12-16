#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5,K=16;
int n,q,lg[N],ql[N],qr[N],V=0;
ll a[N],s[N],t[N],f[N][K];
vector<ll>g[N];
unsigned long long ans[N];
ll query(int l,int r){
	int d=lg[r-l+1];
	return max(f[l][d],f[r-(1<<d)+1][d]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=2;i<=n;++i)lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;++i)scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	for(int i=1;i<=q;++i)scanf("%d%d",&ql[i],&qr[i]),V=max(V,qr[i]);
	for(int i=1;i<=n;++i)
		for(int j=0;j<=V;++j)g[i].emplace_back(0);
	for(int k=1;k<=V;++k){
		for(int i=1;i<k;++i)f[i][0]=-1e18;
		for(int i=k;i<=n;++i)f[i][0]=s[i]-s[i-k];
		for(int j=1;j<=lg[n];++j)
			for(int i=1;i+(1<<j)-1<=n;++i)f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
		for(int i=1;i<=n;++i){
			int l=max(i,k),r=min(n,i+k-1);
			g[i][k]=query(l,r);
		}
	}
	for(int i=1;i<=n;++i){
		for(int j=1;j<=V;++j)f[j][0]=g[i][j];
		for(int k=1;k<=lg[V];++k)
			for(int j=1;j+(1<<k)-1<=V;++j)f[j][k]=max(f[j][k-1],f[j+(1<<k-1)][k-1]);
		for(int j=1;j<=q;++j){
			ll s=query(ql[j],qr[j]);
			ans[j]^=1ull*s*i;
		}
	}
	for(int i=1;i<=q;++i)printf("%llu\n",ans[i]);
	return 0;
}
