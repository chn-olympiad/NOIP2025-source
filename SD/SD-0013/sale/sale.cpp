#include<bits/stdc++.h>
#define ll long long 
using namespace std;

inline int read(){
	int s=0,k=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') k=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=(s<<3)+(s<<1)+(c^48);
		c=getchar();
	}
	return s*k;
}

const int N=5005,mod=998244353;
int f[N][N],fac[N],sum[N],pos[N],n,m,a[N];

int Mod(int x){return x>=mod?x-mod:x;}

void Add(int &x,int y){
	x+=y;
	if(x>=mod) x-=mod;
}

void solve(){
	n=read();m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	sort(a+1,a+1+n,greater<int>());
	a[n+1]=0;
	f[0][0]=1;
	for(int i=0;i<n;i++)
		for(int j=0;j<=m;j++)
			if(f[i][j]){
				Add(f[i+1][j+2],f[i][j]);
				Add(f[i+1][j+1],f[i][j]);
			}
	for(int i=1,k=1;i<=n;i++){
		while(k<=n&&a[k]>=a[i]*2) k++;
		pos[i]=k;
	}
//	for(int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<endl;
//	for(int i=1;i<=n;i++) cout<<pos[i]<<' '; cout<<endl;
	int res=0;
	for(int j=1;j<=n;j++){
		for(int i=j+1,k=n+1;i<=n;i++)
			if(a[i]<a[j]&&a[i]>a[j]/2){
				while(k>=1&&a[k]<a[j]-a[i]) k--;
				int p=n-k;
				int val=p==0?1:sum[p-1];
				int lim=pos[i]-j;
				lim=m-2-lim;
				lim=max(lim,0);
//				if(lim<0) continue;
				res=(res+1ll*f[pos[i]-1][lim]*val)%mod;
//				cout<<a[j]-a[i]<<' '<<pos[i]-1<<' '<<lim<<' '<<k<<endl;
//				cout<<j<<' '<<i<<' '<<res<<endl;
			}
	}
	for(int i=1;i<=n;i++)
		for(int j=0;j<=m;j++) f[i][j]=0;
	printf("%d\n",Mod(fac[n]-res+mod));
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;for(int i=1;i<=5000;i++) fac[i]=Mod(fac[i-1]<<1);
	sum[0]=1;for(int i=1;i<=5000;i++) sum[i]=Mod(sum[i-1]+fac[i]);
	int ID=read(),T=read();
	while(T--) solve();
	return 0;
}
