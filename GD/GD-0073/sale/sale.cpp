#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e3+10,mod=998244353;
int c,T,n,m,a[N],b[N],fac[N],inv[N],res,pw[N],trs[N],p[N];
inline int adm(int x,int y){
	return (x+y>=mod?x+y-mod:x+y);
}
inline int C(int x,int y){
	return 1ll*fac[x]*inv[y]%mod*inv[x-y]%mod;
}
bool check(){
	sort(p+1,p+n+1,[&](int x,int y){
		if(a[x]*b[y]!=a[y]*b[x])return a[x]*b[y]>a[y]*b[x];
		return a[x]>a[y];
	});
	int curm=m,i=1,prv1=-1;
	for(;i<=n;i++){
		if(curm<b[p[i]])break;
		curm-=b[p[i]];
		if(b[p[i]]==1)prv1=a[p[i]];
	}
	if(!curm or i>n or prv1==-1)return true;
	for(int j=i+1;j<=n;j++){
		if(b[p[j]]==1){
			return prv1+a[p[j]]>=a[p[i]];
		}
	}
	return prv1>=a[p[i]];
}
void dfs(int x){
	if(x==n+1){
		// for(int j=1;j<=n;j++)cout<<b[j]<<" \n"[j==n];
		// cout<<check()<<'\n';
		res=adm(res,check());
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
void run(){
	cin>>n>>m;
	res=0;
	for(int i=1;i<=n;i++)cin>>a[i],p[i]=i;
	sort(a+1,a+n+1,[&](int x,int y){return x>y;});
	if(m==1 or m==2*n-1){
		res=1;
		for(int i=1;i<=n;i++)res=adm(res,res);
		cout<<res<<'\n';
		return;
	}
	dfs(1);
	cout<<res<<'\n';
	// fac[0]=1;
	// for(int i=1;i<=n;i++)fac[i]=1ll*fac[i-1]*i%mod;
	// inv[0]=inv[1]=1;
	// for(int i=2;i<=n;i++)inv[i]=1ll*(mod-mod/i)*inv[mod%i]%mod;
	// for(int i=2;i<=n;i++)inv[i]=1ll*inv[i-1]*inv[i]%mod;
	// pw[0]=1;
	// for(int i=1;i<=n;i++)pw[i]=adm(pw[i-1],pw[i-1]);
	// // preprocess
	// for(int i=2,j=2;i<=n;i++){
	// 	while(j<n and )
	// }
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--)run();
}