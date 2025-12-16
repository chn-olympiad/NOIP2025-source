//9:24 wr
//11:40 ok
#include<bits/stdc++.h>

#define _vc(_6,_5,_4,_3,_2,_1,_,...) _
#define _vc_(a...) _vc(a,6,5,4,3,2,1)
#define _ct(a,b) a##b
#define _ct_(a,b) _ct(a,b)
#define deb1(a) <<#a<<"="<<(a)<<"; "
#define deb2(a,b...) deb1(a)deb1(b)
#define deb3(a,b...) deb1(a)deb2(b)
#define deb4(a,b...) deb1(a)deb3(b)
#define deb5(a,b...) deb1(a)deb4(b)
#define deb6(a,b...) deb1(a)deb5(b)
#define deb(a...) cerr<<string(_dep*3,' ')<<"deb"<<__LINE__<<"|: " _ct_(deb,_vc_(a)) (a) <<endl
using namespace std;
uint32_t _dep;

const int mod=998244353,maxn=5e3+10;

int n,m,a[maxn],C[maxn][maxn],p2[maxn];

void sol(){
	cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>a[i];
	sort(a+1,a+n+1);
	
	int64_t ans=p2[n];
	// for(int j=1,ge2j=1;j<=n;++j){
	// 	while(ge2j<=n && a[ge2j]<a[j]*2)++ge2j;
	// 	for(int i=0,grij=1;i<j;++i){
	// 		while(grij<=n && a[grij]<=a[i]+a[j])++grij;
	// 		int bas=2+n-ge2j+1;
	// 		if(bas>m || grij>=ge2j)continue;
	// 		(ans-=int64_t(C[n-j][m-bas]
	// 			-(
	// 				m-bas-(ge2j-grij)>=0?C[n-j-(ge2j-grij)][m-bas-(ge2j-grij)]:
	// 				0
	// 				)
	// 			)*p2[i?i-1:0]) %= mod;
	// 	}
	// }

	for(int i=1;i<n;++i){
		// while(gri2<=n && a[gri2]*2<=a[i])++gri2;
		for(int j=i+1,lsij=n;j<=n;++j){
			while(lsij>=0&&a[lsij]+a[j]>=a[i])--lsij;
			if(lsij<0)continue;
			int bas=n-i+(j-i-1);
			if(bas>m-1)continue;

			// deb(lsij,i,j);
			if(n-j >= m-1-bas)
				(ans-=int64_t(C[n-j][m-1-bas]) * p2[lsij]) %= mod;
		}
	}

	// deb(ans);

	for(int j=1;j<n;++j){
		for(int i=j+1,lsij=-1;i<=n;++i){
			while(lsij<n&&a[lsij+1]+a[j]<a[i])++lsij;
			if(lsij==-1)continue;
			int bas=n-i+1;
			if(bas>m-1 || a[j]*2<=a[i])continue;
			// deb(i,j,n-j-1,m-1-bas,lsij);
			if(n-j-1>=m-1-bas)
				(ans-=int64_t(C[n-j-1][m-1-bas]) * p2[lsij])%=mod;
		}
	}

	cout<<(ans+mod)%mod<<'\n';
}

signed main(){
	// cerr<<(sizeof C >> 20);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	ios::sync_with_stdio(0),cin.tie(0);
	C[0][0]=1;for(int i=1;i<maxn;++i){
		C[i][0]=1;for(int j=1;j<=i;++j)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	p2[0]=1;for(int i=1;i<maxn;++i)p2[i]=(p2[i-1]+p2[i-1])%mod;
	int T;cin>>T>>T;while(T--)sol();
}