#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
const int N=1e4+5,Mod=998244353;
ll fc[N],ifc[N],m2[N];
// int suf[N][N];
ll qpow(ll d,ll c){
	ll ret=1;if(c<0)c+=Mod-1;
	for(;c;c>>=1,d=d*d%Mod)
		if(c&1) ret=ret*d%Mod;
	return ret;
}
ll C(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return fc[n]*ifc[m]%Mod*ifc[n-m]%Mod;
}
// ll Suf(int n,int x){
// 	if(x<0)x=0;
// 	if(n<0)return 0;
// 	return suf[n][x];
// }
struct Elem{int id,x;} a[N];
bool operator<(Elem x,Elem y){
	if(x.x==y.x)return x.id>y.id;
	return x.x>y.x;
}
void work(){
	int n,m;ll ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i].x);
		a[i].id=i;
	}
	sort(a+1,a+n+1);a[n+1]={0,0};
	for(int p=1;p<=n;p++){
		int it=p+1;ll mul;
		for(int q=1;q<p;q++){
			if(a[q].x>=a[p].x*2) continue;
			if(a[q].x==a[p].x) continue;
			while(it<=n&&a[it].x+a[p].x>=a[q].x) ++it;
			mul=C(p-2,m-2-(q-1))*(m2[n-it+1])%Mod;
			// printf("%d %d: %lld %lld\n",p,q,C(p-2,m-2-(q-1)),m2[n-it+1]);
			(ans+=mul)%=Mod;
		}
	}
	printf("%lld\n",(m2[n]-ans+Mod)%Mod);
}

void Init();
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Init();
	int T,Tid;scanf("%d%d",&Tid,&T);
	while(T--) work();
	return 0;
}
void Init(){
	// suf[0][0]=1;
	// for(int i=1;i<N;i++){
	// 	for(int j=0;j<=i;j++){
	// 		if(j) suf[i][j]+=suf[i-1][j-1];
	// 		suf[i][j]=(suf[i][j]+suf[i-1][j])%Mod;
	// 	}
	// 	for(int j=i;j>=0;j--) suf[i][j]=(suf[i+1][j]+suf[i][j])%Mod;
	// }
	fc[0]=1;
	for(int i=1;i<N;i++) fc[i]=1ll*fc[i-1]*i%Mod;
	ifc[N-1]=qpow(fc[N-1],-1);
	for(int i=N-1;i>=1;i--) ifc[i-1]=1ll*ifc[i]*i%Mod;
	m2[0]=1;
	for(int i=1;i<N;i++) m2[i]=m2[i-1]*2%Mod;
}
/*
0 2

5 4
16 14 13 10 1
3 2
5 3 1

0 1
5 8
441530574 385102324 274559302 220765287 220765287

*/