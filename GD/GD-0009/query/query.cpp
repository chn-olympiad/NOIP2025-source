#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int MAXN=5e4+5;
ll a[MAXN],s[MAXN],f[20][MAXN];
int n,m,b[MAXN],q[MAXN];
int bl[MAXN],lp[MAXN],rp[MAXN];
ll vl[MAXN],vr[MAXN];
void solve(int L,int R,ll *z) {
	memset(vl,-0x3f,sizeof(vl)),memset(vr,-0x3f,sizeof(vr));
	for(int i=n,hd=1,tl=0;i>=L;--i) {
		while(hd<=tl&&s[q[tl]]<=s[i]) --tl;
		q[++tl]=i;
		if(q[hd]>i+R-L) ++hd;
		vl[i-L+1]=s[q[hd]]-s[i-L];
	}
	for(int i=0,hd=1,tl=0;i<=n-L;++i) {
		while(hd<=tl&&s[q[tl]]>=s[i]) --tl;
		q[++tl]=i;
		if(q[hd]<i-R+L) ++hd;
		vr[i+L]=s[i+L]-s[q[hd]];
	}
	for(int i=1,hd=1,tl=0;i<=n;++i) {
		while(hd<=tl&&vl[q[tl]]<=vl[i]) --tl;
		q[++tl]=i;
		if(q[hd]<=i-L) ++hd;
		z[i]=max(z[i],vl[q[hd]]);
	}
	for(int i=n,hd=1,tl=0;i>=1;--i) {
		while(hd<=tl&&vr[q[tl]]<=vr[i]) --tl;
		q[++tl]=i;
		if(q[hd]>=i+L) ++hd;
		z[i]=max(z[i],vr[q[hd]]);
	}
}
ll g[MAXN],h[MAXN];
int ql[MAXN],qr[MAXN];
ull ans[MAXN];
vector <int> qy[25][25];
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	memset(f,-0x3f,sizeof(f));
	for(int l=1,r,k=0;l<=n;l=r+1) {
		lp[++k]=l,rp[k]=r=min(2*l,n);
		fill(bl+l,bl+r+1,k),solve(l,r,f[k]);
	}
	cin>>m;
	for(int i=1;i<=m;++i) {
		cin>>ql[i]>>qr[i];
		if(qr[i]<=2*ql[i]) {
			memset(g,-0x3f,sizeof(g));
			solve(ql[i],qr[i],g);
			for(int j=1;j<=n;++j) ans[i]^=(ull)j*g[j];
		} else qy[bl[ql[i]]][bl[qr[i]]].push_back(i);
	}
	for(int x=1;x<=bl[n];++x) {
		memset(h,-0x3f,sizeof(h));
		for(int y=x+1;y<=bl[n];++y) {
			for(int i:qy[x][y]) {
				memcpy(g,h,sizeof(g));
				solve(ql[i],rp[x],g),solve(lp[y],qr[i],g);
				for(int j=1;j<=n;++j) ans[i]^=(ull)j*g[j];
			}
			for(int i=1;i<=n;++i) h[i]=max(h[i],f[y][i]);
		}
	}
	for(int i=1;i<=m;++i) cout<<ans[i]<<"\n";
	return 0;
}
