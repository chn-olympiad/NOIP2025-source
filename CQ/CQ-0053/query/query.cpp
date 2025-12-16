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
	#ifndef Hazuki
	#define getchar() (p1==p2&&(p2=(p1=ibuf)+fread(ibuf,1,IOSIZE,stdin),p1==p2)?EOF:*p1++)
	#endif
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
	#define N 50005
	#define INF 0x3f3f3f3f3f3f3f3f
	#define DEBUG cerr<<"\tfurina begin:\n"
	#define END cerr<<"\tyanami end.\n"
	#define c ch=getchar()
	il int read(){
		int x=0;bl w=1;char c;
		for(;ch<48||ch>57;c)if(ch=='-')w=0;
		for(;ch>47&&ch<58;c)x=(x<<3)+(x<<1)+(ch^48);
		return w?x:-x;
	}
	#undef c
	int n,a[N],m,que[N];pii q[1025];bl vis[N];ll s[N],tmp[N],now[N],head,tail;
	int ID[N];vector<vector<ll> >G;
	signed main(){
		n=read();for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
		m=read();for(int i=1;i<=m;i++){
			q[i].fi=read(),q[i].se=read();
			for(int j=q[i].fi;j<=q[i].se;j++)vis[j]=1;
		}
		for(int len=1;len<=n;len++)if(vis[len]){
			ID[len]=G.size(),G.pb(vector<ll>(n+1));
			head=1,tail=0;
			for(int i=1;i<=n;i++){
				if(i+len-1<=n){
					tmp[i]=s[i+len-1]-s[i-1];
					while(head<=tail&&tmp[que[tail]]<tmp[i])--tail;
					que[++tail]=i;
				}
				if(i-len>=1){
					while(head<=tail&&que[head]<=i-len)++head;
				}
				G[ID[len]][i]=tmp[que[head]];
			}
		}
		for(int i=1;i<=m;i++){
			for(int k=1;k<=n;k++)now[k]=-INF;
			for(int j=q[i].fi;j<=q[i].se;j++){
				for(int k=1;k<=n;k++)now[k]=max(now[k],G[ID[j]][k]);
			}
			ull res=0;
			for(int k=1;k<=n;k++)res^=((ull)now[k])*k;
			printf("%llu\n",res);
		}
		return 0;
	}
}signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	TYX_YNXK::main();
	return 0;
}/*
y^2=ax^3+bx+c 椭圆曲线保佑
TL: 2.0s
ML: 512MB
*/
/*
问指定长度区间的子区间的权值对下面 chkmax 后的权值和。
期望得分至少 40 至多 50。 
*/
