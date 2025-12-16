#include<bits/stdc++.h>
#define ll long long 
#define int long long 
using namespace std;
const int N=5050;
const ll P=998244353;
ll read() {
	ll x=0;short f=1;char c=getchar();
	while(c<'0'||c>'9') { if(c=='-')f=-1;c=getchar(); }
	while(c>='0'&&c<='9') { x=x*10+c-'0';c=getchar(); }
	return x*f;
}

bool MB_1;

int ID,T;

int n,m,f[1020][2020],c[2020][2020],pw[2020];

struct node { int x,id; }a[N];
bool cmp(node a,node b) { if(a.x^b.x)return a.x>b.x;return a.id<b.id; }


bool MB_2;

signed main() {
	cerr<<fabs(&MB_2-&MB_1)/1024/1024<<"MB\n";
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<=2000;i++) pw[i]=pw[i-1]*2%P;
	
	for(int i=0;i<=2000;i++) c[i][0]=1;
	for(int i=1;i<=2000;i++) for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%P;
	
	for(int j=0;j<=2000;j++) f[0][j]=0;
	f[0][0]=1;
	for(int j=1;j<=1000;j++) {
		for(int z=2000;z>=0;z--) {
			if(z>=2) f[j][z]=(f[j-1][z-1]+f[j-1][z-2])%P;
			else if(z>=1) f[j][z]=(f[j-1][z-1]);
			else f[j][z]=0;
		}
	}
		
	cin>>ID>>T;
//	T=1;
	while(T--) {
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]={read(),i};
		sort(a+1,a+1+n,cmp);
		int pos=0;__int128 ans=0;
		int pp=1;
		for(int i=1;i<=n;i++) {
			pos=i;
			pp=max(pp,i);
			while(pp<n&&a[pp+1].x*2>a[i].x||a[pp].x==a[i].x&&a[pp].id<a[i].id) pp++;
			pos=pp;
//			for(int j=1;j<=n;j++) {
//				if(i!=j&&(a[j].x*2>a[i].x
//					||a[j].x==a[i].x&&a[j].id<a[i].id
//				)) {
//					pos=j;
//				}
//			}
			int la=0,pz=n;
			for(int j=i+1;j<=pos;j++) if(i!=j) {
				if(j>i) {
					if(a[j].x<a[i].x) {
						int ct=j-i-1;
						__int128 xs=0;
						for(int z=0;z<=ct&&z<=m-2;z++) 
							xs=(xs+f[i-1][m-2-z]*c[ct][z]);
						ll ac=xs%P;
						ans=(ans+ac)%P;
						while(pz>pos&&a[pz].x+a[j].x<a[i].x) pz--;
						ans=(ans+ac*(pw[n-pz]-1));
					}
				}
			}
		}
		ll ac=ans%P;
		cout<<(pw[n]-ac+P)%P<<'\n';
	}
	return 0;
}
/*
0 1 5 2
314776864 314776864 569094884 254318020 284547442

*/
