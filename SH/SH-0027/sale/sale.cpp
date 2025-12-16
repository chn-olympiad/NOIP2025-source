#include<bits/stdc++.h>

using namespace std;

ifstream fin("sale.in");
ofstream fout("sale.out");
#define cin fin
#define cout fout
#define endl '\n'

using ll=long long;
const int N=5e3+9;
const int mod=998244353;
inline void AddAs(int &x,int y){if((x+=y)>=mod) x-=mod;}
inline void SubAs(int &x,int y){if((x-=y)<0) x+=mod;}
inline void MulAs(int &x,int y){x=1ll*x*y%mod;}
inline int Add(int x,int y){if((x+=y)>=mod) x-=mod;return x;}
inline int Sub(int x,int y){if((x-=y)<0) x+=mod;return x;}
inline int Mul(int x,int y){return 1ll*x*y%mod;}
inline int QPow(int x,int y){
	int res=1;
	while(y){
		if(y&1) MulAs(res,x);
		MulAs(x,x);
		y>>=1;
	}
	return res;
}
inline int Inv(int x){return QPow(x,mod-2);}

int fac[N],ifac[N],pw[N];
inline void Init(int lim){
	fac[0]=1;
	for(int i=1;i<=lim;i++) fac[i]=Mul(fac[i-1],i);
	ifac[lim]=Inv(fac[lim]);
	for(int i=lim-1;~i;i--) ifac[i]=Mul(ifac[i+1],i+1);
	pw[0]=1;
	for(int i=1;i<=lim;i++) pw[i]=Mul(2,pw[i-1]);
}
inline int C(int n,int m){
	if(m<0||m>n) return 0;
	else return Mul(fac[n],Mul(ifac[n-m],ifac[m]));
}

int a[N],n,m;
inline void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1,greater<int>());

	Init(n);
	int ans=0;
	for(int j=1;j<=n;j++){
		for(int i=j+1,k=n;a[i]*2>a[j]&&i<=n;i++){
			if(a[i]==a[j]) continue ;
			while(k>=1&&a[i]+a[k]<a[j]) k--;
			AddAs(ans,Mul(C(i-2,m-j-1),pw[n-max(k,i)]));
		}
	}
	ans=Sub(QPow(2,n),ans);

	cout<<ans<<endl;
}

signed main(){
	int c,T;
	cin>>c>>T;
	while(T--) Solve();
	
	return 0;
}