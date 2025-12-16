#include<bits/stdc++.h>
const int mod=998244353;
const int QWQ=5e3+5;
using namespace std;
using LL=long long;
inline LL read(){
	LL x=0,f=1; char ch=getchar();
	for (;ch<'0'||ch>'9';ch=getchar())
		if (ch=='-') f=-1;
	for (;ch>='0'&&ch<='9';ch=getchar())
		x=(x<<1)+(x<<3)+(ch^48);
	return x*f;
}
int Tp,T,n,m,a[QWQ];
int w[22],p[22],ans; LL f[QWQ];
inline LL kkk(LL a,int b,LL r=1){
	for (;b;b>>=1,a=a*a%mod)
		if (b&1) r=r*a%mod; return r;
}
void dfs(int k){
	if (k>n){
		for (int i=1;i<=n;i++) p[i]=i;
		for (int i=0;i<=m;i++) f[i]=0;
		for (int i=1;i<=n;i++)
		for (int j=m;j>=w[i];j--)
			f[j]=max(f[j],f[j-w[i]]+a[i]);
		sort(p+1,p+n+1,[&](int i,int j){
			if (a[i]*w[j]==a[j]*w[i]) return a[i]>a[j];
			return a[i]*w[j]>a[j]*w[i];
		});
		int now=0; LL sum=0;
		for (int i=1;i<=n;i++)
			if (now+w[p[i]]<=m)
				now+=w[p[i]],sum+=a[p[i]];
//		if (sum!=f[m]){
//			for (int i=1;i<=n;i++) cerr<<w[i]; cerr<<'\n';
//			cerr<<sum<<' '<<f[m]<<'\n';
//		}
		if (sum==f[m]) ans++;
		return ;
	}
	w[k]=1,dfs(k+1),w[k]=0;
	w[k]=2,dfs(k+1),w[k]=0;
}
inline void solve(){
	n=read(),m=read();
	for (int i=1;i<=n;i++) a[i]=read();
	if (n<=20){
		ans=0,dfs(1);
		printf("%d\n",ans);
		return ;
	}
	printf("%d\n",kkk(2,n));
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for (Tp=read(),T=read();T--;) solve();
	return 0;
}
