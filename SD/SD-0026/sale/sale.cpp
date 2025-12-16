#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,mod=998244353;
int read(){
	int f=1,res=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+(c-'0');
		c=getchar();
	}
	return res*f;
}
int fac[N],inv[N];
int C(int n,int m){
	if(n<m||n<0||m<0) return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;y>>=1;
	}
	return res;
}
int mi2[N],n,m,a[N],app[N],lsh[N],to[N],pre[N];
int tc;

struct Node{
	int v,w;
}d[N],c[N];
int f[25];
bool cmp(Node a,Node b){
	return a.v*b.w>b.v*a.w||a.v*b.w==b.v*a.w&&a.v>b.v;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=mi2[0]=inv[0]=1;
	for(int i=1;i<=20000;i++) {
		fac[i]=fac[i-1]*i%mod;
		mi2[i]=mi2[i-1]*2%mod;	
	}
	inv[20000]=qpow(fac[20000],mod-2);
	for(int i=19999;i>=1;i--) inv[i]=(i+1)*inv[i+1]%mod;
	tc=read();
	int T=read(); 
	if(tc<=5){
		while(T--){
			int n,m;n=read();m=read();int res=0;
			for(int i=1;i<=n;i++) d[i].v=read();
			for(int i=0;i<(1<<n);i++){
				for(int j=1;j<=n;j++) {
					c[j].v=d[j].v;
					if((i>>j-1)&1) c[j].w=1;
					else c[j].w=2;
				}
				sort(c+1,c+1+n,cmp);int cur=m,ans=0;
				for(int i=1;i<=n;i++){
					if(cur>=c[i].w){
						cur-=c[i].w;
						ans+=c[i].v;
					}
				}
				memset(f,0,sizeof f);
				for(int i=1;i<=n;i++){
					for(int j=m;j>=c[i].w;j--) f[j]=max(f[j],f[j-c[i].w]+c[i].v);
				}
				if(ans==f[m]) ++res;
			}
			cout<<res<<'\n';
		}
		return 0;
	}
	while(T--){
		n=read();m=read();
		for(int i=1;i<=n;i++) {
			a[i]=read();app[i]=0;
		}
		sort(a+1,a+1+n);int f=1;
		for(int i=1;i<=n;i++){
			if(a[i]!=a[i-1]) f=i;
			app[f]++;
		}
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+app[i];
		pre[n+1]=pre[n];a[n+1]=-1e9;
		int res=0;
		for(int mid=1;mid<=n;mid++){
			if(a[mid]==a[mid-1]) continue;
			if(app[mid]==0) continue;
			int fl=mid+1,ff=0;
			for(int j=1;j<mid;j++) {
//				if(mid==3&&j==1) cout<<app[j]<<' '<<(a[j]*2<=a[mid])
				if(app[j]==0||a[j]*2<=a[mid]||a[j]==a[j-1]) continue;
				while(fl<=n&&a[fl]<2*a[j]) ++fl;
				if(a[j]+a[j-1]<a[mid]) ff=j-1;
				while(ff>=1&&a[j]+a[ff]>=a[mid]) --ff;
				for(int cnt1=0;cnt1<app[mid];cnt1++){//num1 中，有几个1的 
					int c1=C(app[mid],cnt1);
					for(int cnt2=0;cnt2<app[j];cnt2++){//i 中，有几个贡献了 
						int c2=C(app[j],cnt2+1);
						int need=m-2-cnt1-cnt2-(pre[n]-pre[mid]);
//						if(mid==4) cout<<j<<' '<<ff<<' '<<c1<<' '<<c2<<' '<<fl<<' '<<need<<' '<<mi2[ff]*c1%mod*c2%mod*C(pre[mid-1]-pre[j]+pre[n]-pre[fl-1],need)<<'\n';
						res=(res+mi2[ff]*c1%mod*c2%mod*C(pre[mid-1]-pre[j]+pre[n]-pre[mid],need))%mod;
					}
				}
			}
//			cout<<res<<'\n';
		}
		cout<<(mi2[n]-res+mod)%mod<<'\n';
	}
	return 0;
}
/*
0 1
5 5
4 4 5 6 8


11121
12122
11222

12221
21221
21122

21212
12212
11211

0 1
5 5
2 2 3 4 4



*/
