#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e3+5,P=998244353;
int a[maxn],pw[maxn],C[maxn][maxn],sC[maxn][maxn];
inline void moa(int &u,int v) {if((u+=v)>=P) u-=P;}
inline void slv() {
	int n,m; cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>a[i];
	sort(a+1,a+n+1,greater<int>());
//	for(int i=1;i<=n;++i) cout<<a[i]<<" \n"[i==n];
//	cout<<a[1]<<" "<<2*a[4]<<'\n';
	int ans=0;
	for(int i=1,v=0,_w=0;i<=n;++i) {
		while(v<n&&a[v+1]>=2*a[i]) ++v;
		while(_w<n&&a[_w+1]>a[i]) ++_w;
//		if(a[i]==a[i-1]) continue;
		int w=_w-v;
		for(int j=1;j<=w;++j) {
			int r=m-1-i+j,l=m-i-j-1,val=0;
			if(r>=0) moa(val,sC[v][r]);
			if(l>=0) moa(val,P-sC[v][l]);
			moa(ans,1ll*C[w][j]*val%P*pw[i-_w]%P);
//			cout<<"qwq "<<val<<" "<<v<<" "<<" "<<l<<" "<<r<<" "<<'\n';
		}
		for(int k=i+1,u=v;k<=n;++k) {
			while(u<i-1&&a[u+1]>2*a[k]) ++u;
			if(u==v) continue;
//			cout<<i<<" "<<k<<" "<<u<<" "<<v<<"\n";
			moa(ans,1ll*C[u-1][2*v-m+i-u+1]*(pw[n-k+1]-1)%P);
		}
//		cout<<"qwqw "<<ans<<'\n';
	}
//	cout<<pw[n]<<" "<<ans<<'\n';
	cout<<(pw[n]-ans+P)%P<<'\n';
}
int main() {
//	system("fc /N sale2.ans sale.out");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C[0][0]=1; pw[0]=1;
	for(int i=1;i<maxn;++i) {
		C[i][0]=1;
		pw[i]=pw[i-1]*2%P;
		for(int j=1;j<=i;++j) C[i][j]=(C[i-1][j-1]+C[i-1][j])%P;
	}
	for(int i=0;i<maxn;++i) {
		sC[i][0]=C[i][0]; sC[i][1]=C[i][1];
		for(int j=2;j<maxn;++j) sC[i][j]=(C[i][j]+sC[i][j-2])%P;
	}
//	for(int i=1;i<=10;++i) for(int j=1;j<=i;++j) cout<<C[i][j]<<" \n"[j==i];
	ios::sync_with_stdio(0);
	int c,T; cin>>c>>T; while(T--) slv();
	return 0;
}
/*
5 5
483903342 335678433 241951671 241951671 251607302
*/
