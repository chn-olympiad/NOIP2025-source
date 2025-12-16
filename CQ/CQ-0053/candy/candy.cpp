/*
出发！前进！ 
*/
#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
/*
cirno /se /se
furina /se /se
yanami /se /se
yamada /se /se
sayaka /se /se
konata /se /se
蓝仙未未 /se /se 
*/
namespace Fast_io{
	#define IOSIZE 1000000
	char ibuf[IOSIZE],*p1=ibuf,*p2=ibuf;
//	#ifndef Hazuki
	#define getchar() (p1==p2&&(p2=(p1=ibuf)+fread(ibuf,1,IOSIZE,stdin),p1==p2)?EOF:*p1++)
//	#endif
}using namespace Fast_io;
namespace TYX_YNXK{
	#define il inline
	#define vd void
	#define bl bool
	#define ll long long
	#define ull unsigned ll
	#define db double
	#define ldb long db
	#define pii pair<int,int>
	#define fi first
	#define se second
	#define MP make_pair
	#define pb push_back
	#define N 100005
	#define INF
	#define DEBUG cerr<<"\tfurina begin:\n"
	#define END cerr<<"\tyanami end.\n"
	#define c ch=getchar()
	il ull read(){
		ull x=0;char c;
		for(;ch<48||ch>57;c);
		for(;ch>47&&ch<58;c)x=(x<<3)+(x<<1)+(ch^48);
		return x;
	}
	#undef c
	int n;ll m,a[N],b[N],mn=0x3f3f3f3f3f3f3f3f,ans;
	signed main(){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read(),b[i]=read();
			mn=min(mn,a[i]+b[i]);
		}
		sort(a+1,a+1+n);
		ans=m/mn*2;
		for(int i=1;i<=n;i++){
			a[i]+=a[i-1];
			if(a[i]>m)break;
			ans=max(ans,i+(m-a[i])/mn*2);
		}
		printf("%lld",ans);
		return 0;
	}
}signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	TYX_YNXK::main();
	return 0;
}/*
y^2=ax^3+bx+c 椭圆曲线保佑
TL: 1.0s
ML: 512MB
*/
/*
带上你们最强的武器冲过来，然后撞得粉身碎骨吧！

每个糖果两种价钱分别搞。然后做背包。
买偶数个必买奇数个，所以可以将偶数的代价看成 x+y。
两颗是完全背包，一颗是 0/1 背包。
感觉很对。 
*/
