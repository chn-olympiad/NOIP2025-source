#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5005,MOD=1e9+7;
int n,T,a[N],c,m;
set<int> s;
LL rs,pw[N],fac[N],f[N<<1][N],inv[N];
LL ksm(LL x,LL y){
	LL res=1;
	for(;y;y>>=1,x=x*x%MOD)
		if(y&1)res=res*x%MOD;
	return res;
}
LL C(int x,int y){return x<y||x<0||y<0?0:fac[x]*inv[y]%MOD*inv[x-y]%MOD;}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	pw[0]=f[0][0]=fac[0]=1;
	for(int i=1;i<=5000;i++)pw[i]=pw[i-1]*2%MOD,fac[i]=fac[i-1]*i%MOD;
	for(int i=1;i<=10000;i++)for(int j=1;j<=5000;j++){
		if(i>=1)f[i][j]=(f[i][j]+f[i-1][j-1])%MOD;
		if(i>=2)f[i][j]=(f[i][j]+f[i-2][j-1])%MOD;
	}
	inv[5000]=ksm(fac[5000],MOD-2);
	for(int i=4999;~i;i--)inv[i]=inv[i+1]*(i+1)%MOD;
	for(cin>>c>>T;T;T--){
		cin>>n>>m,s.clear();
		for(int i=1;i<=n;i++)cin>>a[i],s.insert(a[i]);
		if(s.size()==1){cout<<pw[n]<<"\n";continue;}
		sort(a+1,a+1+n),rs=pw[n];
		for(int i=1,j=0,ps;i<=n;i++){
			if(a[i]>a[i-1])ps=i;
			for(;j+1<=n&&a[j+1]*2<=a[i];j++);
			for(int k=1;k<=ps-1-j;k++)
				if(m-1-k>=0)rs=(rs-pw[j]*C(ps-1-j,k)%MOD*f[m-1-k][n-i]%MOD)%MOD;
		}
		cout<<rs<<'\n';
	}
	return 0;
}
/*
会的暴力分太少了，应该今年被T2打退役了 
*/ 
