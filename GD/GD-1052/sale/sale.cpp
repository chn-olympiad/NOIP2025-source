#include "bits/stdc++.h"
using namespace std;
#define int long long
static const int mod=998244353;
struct node{
	double a,w,p;
	int id;
}sorts[5005];
int n,m,ans;
int a[5005],w[5005],f[5005][5005];
void dg(int x){
	if(x>n){
		for(int i=1;i<=n;i++) sorts[i].a=a[i],sorts[i].w=w[i],sorts[i].p=sorts[i].a/sorts[i].w,sorts[i].id=i;
		sort(sorts+1,sorts+n+1,[](node x,node y){
			if(x.p!=y.p) return x.p>y.p;
			if(x.a!=y.a) return x.a>y.a;
			return x.id<y.id;
		});
		int mm=m,res=0;
		for(int i=1;i<=n;i++)
			if(mm>=sorts[i].w) mm-=sorts[i].w,res+=sorts[i].a;
		for(int i=0;i<=n;i++)	
			for(int j=0;j<=m;j++) f[i][j]=0;
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=w[i]) f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
			}
		if(res==f[n][m]) ans=(ans+1)%mod;
		return;
	}
	w[x]=1;
	dg(x+1);
	w[x]=2;
	dg(x+1);
}
int qpow(int a,int b){
	if(!b) return 1;
	int ans=qpow(a,b>>1);
	return ans*ans%mod*(b&1?a:1)%mod;
}
signed main(void){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18) cout<<qpow(2,n)<<'\n';
		else dg(1),cout<<ans<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
}
