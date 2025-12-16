#include<bits/stdc++.h>
#define X first
#define Y second
#define pii pair<int,int>
#define ll long long
using namespace std;
inline void dd(int &x){
	x=0;
	char ch=getchar();int ff=1;
	while(ch>'9'||ch<'0'){
		if(ch=='-') ff=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	x*=ff;
}
const int N=5005,mod=998244353;
int ksm(int a,int b){
	int w=1;
	for(;b;b>>=1,a=1ll*a*a%mod) if(b&1) w=1ll*w*a%mod;
	return w;
}
int n,m,fz[N],fm[N],sum[N],pw[N],c[N],ans=0;
int C(int x,int y){
	if(x<0||y<0) return 0;
	return 1ll*fz[x]*fm[y]%mod*fm[x-y]%mod;
}
void add(int &x,int y){
	x=x+y>=mod?x+y-mod:x+y;
}
int solve(){
	dd(n),dd(m);
	for(int i=1;i<=n;++i) dd(c[i]),c[i]=-c[i];
	sort(c+1,c+1+n);
	for(int i=1;i<=n;++i) c[i]=-c[i];
	sum[n+1]=0;
	sum[n]=pw[0];
	for(int i=n-1;i>=1;--i){
		sum[i]=(1ll*sum[i+1]+pw[n-i])%mod;
	}
//	for(int i=1;i<=n;++i){
//		cout<<c[i]<<" ";
//	}
//	cout<<endl;
	ans=0;
	for(int x=1;x<=n;++x){
		int y=n+1;
		for(int z=x-1;z>=1&&c[z]<2*c[x];--z){
			int a=z-1,b=x-z-1;
			//m=(b-b1)+(a+a1)+2=== a1-b1=m-a-b-2;
			while(y-1>=1&&c[y-1]+c[x]<c[z]) --y;
			for(int a1=max(0,m-a-b-2);a1<=min(a,m-a-2);++a1){
				int b1=a1-m+a+b+2;
				if(b1<0||b1>b) continue;
				add(ans,1ll*C(a,a1)*C(b,b1)%mod*sum[y]%mod);
				if(c[z]>c[x]) add(ans,1ll*C(a,a1)*C(b,b1)%mod);
			}
		}
	}
	return (pw[n]-ans+mod)%mod;
}
int TTT;
void init(){
	fz[0]=pw[0]=1;
	for(int i=1;i<=5000;++i) fz[i]=1ll*fz[i-1]*i%mod,pw[i]=2ll*pw[i-1]%mod;
	fm[5000]=ksm(fz[5000],mod-2);
	for(int i=4999;i>=0;--i) fm[i]=1ll*fm[i+1]*(i+1)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	dd(TTT),dd(TTT);
	init();
	while(TTT--){
		printf("%d\n",solve());
	}
}
/*
0 1
5 6
116923537 325944622 325944622 209021085 252784327
*/
