#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MaxN=5005,Mod=998244353;
int C,n,m,a[MaxN+1],b[MaxN+1],w[MaxN+1],f[MaxN+1][MaxN+1],ans=0,fac[MaxN+1],r[MaxN+1];
int pw2pre[MaxN+1],pw2[MaxN+1];
int Pow(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%Mod;
		b>>=1;
		a=a*a%Mod;
	}
	return ret;
}
int PMod(int x){return x>=Mod?x-=Mod:x;}
int Calc(int n,int m){
	if(n<m)return 0;
	if(m<0)return 0;
	if(m==0)return 1;
	return fac[n]*r[m]%Mod*r[n-m]%Mod;
};
void Func(){
	for(int i=1;i<=n;i++)b[i]=i;
	sort(b+1,b+1+n,[](int x,int y){
		return (a[x]*w[y]==a[y]*w[x])?((a[x]==a[y])?x<y:a[x]>a[y]):a[x]*w[y]>a[y]*w[x];
	});
//	for(int i=1;i<=n;i++)cout<<w[i]<<' ';
//	cout<<'\n';
//	for(int i=1;i<=n;i++)cout<<b[i]<<',';
//	cout<<'\n';
	int now=m,sum=0;
	for(int i=1;i<=n&&now;i++){
		if(w[b[i]]>now)continue;
		now-=w[b[i]],sum+=a[b[i]];
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			f[i][j]=max(f[i-1][j],(j-w[b[i]]>=0)?f[i-1][j-w[b[i]]]+a[b[i]]:0);
		}
	}
//	cout<<sum<<' '<<f[n][m]<<' '<<(sum<f[n][m]?"!!!":"")<<'\n';
	ans+=(sum<f[n][m]);
}
void DFS(int u){
	if(u>n)return Func();
	w[u]=1;
	DFS(u+1);
	w[u]=2;
	DFS(u+1);
}
namespace SolveA{
void Solve(){
	if(n>=m){
		cout<<Pow(2,n-m)<<'\n';
	}else{
		cout<<Pow(2,m-n)<<'\n';
	}
}
}
namespace SolveB{
int Calc(int n,int m){
	if(n<m)return 0;
	if(m<0)return 0;
	if(m==0)return 1;
	return fac[n]*r[m]%Mod*r[n-m]%Mod;
};
int Pow(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%Mod;
		b>>=1;
		a=a*a%Mod;
	}
	return ret;
}
int PMod(int x){return x>=Mod?x-=Mod:x;}
bool Check(int i,int j,int k){return (a[j]+a[k]<a[i]&&a[i]<2*a[j]);}
void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+1+n,greater<>());
	int ans=0;
	for(int i=1,pi=1;i<=n;i++){
		while(pi<=n&&a[i]<a[pi]*2)pi++;
		for(int j=i+1,pj=1;j<=n;j++){
			while(pj<=n&&a[pj]>=a[i]-a[j])pj++;
			if(!(a[j]<a[i]&&a[i]<2*a[j]))continue;
			ans=PMod(ans+Pow(2,min(n-pj+1,n-pi+1))*Calc(j-2,m-1-1-(i-1))%Mod);
		}
	}
	cout<<((Pow(2,n)-ans)%Mod+Mod)%Mod<<'\n';
}
}
void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	ans=0;
	bool flag=true;
	for(int i=1;i<=n&&flag;i++)flag&=(a[i]==a[1]);
	if(flag)return SolveB::Solve();
	flag=true;
	for(int i=1;i<=n&&flag;i++)flag&=(a[i]>(int)5e8);
	if(flag)return SolveB::Solve();
	DFS(1);
	cout<<(1<<n)-ans<<'\n';
}
#undef int
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	fac[0]=1;
	for(int i=1;i<=MaxN;i++)fac[i]=fac[i-1]*i%Mod;
	for(int i=1;i<=MaxN;i++)r[i]=Pow(fac[i],Mod-2);
	pw2[0]=pw2pre[0]=1;
	for(int i=1;i<=n;i++)pw2[i]=pw2[i-1]*2%Mod;
	for(int i=1;i<=n;i++)pw2pre[i]=PMod(pw2pre[i-1]+pw2[i]);
	int T;
	cin>>C>>T;
	while(T--)
		Solve();
	return 0;
}

