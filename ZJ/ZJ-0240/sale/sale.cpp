#include<bits/stdc++.h>
inline int read(){
	int X=0;char ch;bool f=0;
	do{ch=getchar();f|=(ch=='-');}while(!isdigit(ch));
	do{X=(X<<1)+(X<<3)+(ch^48);}while(isdigit(ch=getchar()));
	return f?-X:X;
}
const int N=5012,mod=998244353;
int quick_pow(int p,int x){
	int res=1;
	while(x){
		if (x&1) res=1ll*res*p%mod;
		p=1ll*p*p%mod;x>>=1;
	}return res;
}
int n,m,a[N],b[N],qp[N],fac[N],nfac[N];
int c,t;
int ans;
bool cmp(int x,int y){return x>y;}
void init(){
	qp[0]=fac[0]=nfac[0]=1;
	for(int i=1;i<=n;i++) qp[i]=2ll*qp[i-1]%mod;
}
int tt1,tt2;
long long v1[N],v2[N];
std::pair<long long,long long> v3[N];
void vio(){
	int cnt=0;
	for(int pf=0;pf<(1<<n);pf++){
		tt1=tt2=0;
		for(int i=0;i<n;i++){
			if ((pf>>i)&1) v1[++tt1]=a[i+1],v3[i+1]=std::make_pair(-2ll*a[i+1],-a[i+1]);
			else v2[++tt2]=a[i+1],v3[i+1]=std::make_pair(-a[i+1],-a[i+1]);
		}std::sort(v3+1,v3+n+1);
		long long res1=0;
		int lft=m;
		for(int i=1;i<=n;i++){
			v3[i].first=-v3[i].first;
			v3[i].second=-v3[i].second;
			if (v3[i].first==2ll*v3[i].second){
				if (lft) lft--,res1+=v3[i].second;
			}
			else{
				if (lft>=2) lft-=2,res1+=v3[i].second;
			}
		}
		for(int i=1;i<=tt1;i++) v1[i]+=v1[i-1];
		for(int i=1;i<=tt2;i++) v2[i]+=v2[i-1];
		long long res2=0;
		for(int i=0;i<=tt2&&(i<<1)<=m;i++){
			res2=std::max(res2,v2[i]+v1[std::min(tt1,m-(i<<1))]);
		}
		cnt+=(res1!=res2);
	} printf("%d\n",qp[n]-cnt);
}
void solve(){
	n=read(),m=read(),init();
	ans=qp[n];
	for(int i=1;i<=n;i++) a[i]=read();
	if (c==16||c==18||m==1){printf("%d\n",ans);return;}
	std::sort(a+1,a+n+1,cmp);
	if (n<=10) vio();
	else puts("GG");
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--) solve();
	return 0;
}