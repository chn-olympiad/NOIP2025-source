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
	#define N 5005
	#define INF
	#define DEBUG cerr<<"\tfurina begin:\n"
	#define END cerr<<"\tyanami end.\n"
	#define c ch=getchar()
	il unsigned read(){
		unsigned x=0;char c;
		for(;ch<48||ch>57;c);
		for(;ch>47&&ch<58;c)x=(x<<3)+(x<<1)+(ch^48);
		return x;
	}
	#undef c
	const int mod=998244353;
	il int add(int a,int b){return (a+=b)>=mod&&(a-=mod),a;}
	il int del(int a,int b){return (a-=b)<0&&(a+=mod),a;}
	il int qpow(int a,int b){int r=1;for(;b;b>>=1,a=1ll*a*a%mod)if(b&1)r=1ll*r*a%mod;return r;}
	int ctype,n,m,a[N],jc[N],ic[N],qpow2[N];
	il int C(int a,int b){if(a<b||a<0||b<0)return 0;return 1ll*jc[a]*ic[b]%mod*ic[a-b]%mod;}
	namespace subtask1{
		int ans;
		struct node{
			int a,b,c;
			bl operator<(const node&X)const{
				return c^X.c?c>X.c:a>X.a;
			}
		}s[N],sa[N];bl vis[N];
		vd dfs(int x){
			if(x>n){
//				for(int i=1;i<=n;i++)cout<<sa[i].b<<' ';cout<<'\n';
				memcpy(s,sa,sizeof(node)*(n+1));
				sort(s+1,s+1+n);
				for(int i=1;i<=n;i++)vis[i]=0;
				int now=m;
				for(int i=1;i<=n;i++)if(now>=s[i].b)now-=s[i].b,vis[i]=1;
				int t1=-1,t2=-1;
				for(int i=n;i;i--){
					if(vis[i]){
						if(s[i].b==1){
							if(!~t1)t1=i;
							else if(!~t2)t2=i;
						}
					}
				}
				if(!~t1&&!~t2)++ans;
				else if(!~t2){
					bl flag=0;
					for(int i=1;i<=n;i++)if(!vis[i]){
						if(s[i].b==2&&s[i].a>s[t1].a*2&&now)flag=1;
					}
					if(!flag)++ans;
				}else{
					bl flag=0;
					for(int i=1;i<=n;i++)if(!vis[i]){
						if(s[i].b==2&&s[i].a>s[t1].a+s[t2].a)flag=1;
					}
					if(!flag)++ans;
				}
				return;
			}
			sa[x].a=a[x],sa[x].b=1,sa[x].c=a[x]*2;
			dfs(x+1);
			sa[x].a=a[x],sa[x].b=2,sa[x].c=a[x];
			dfs(x+1);
		}
		il vd solve(){
			ans=0;
			dfs(1);
			printf("%d\n",ans);
		}
	}
	il vd solve(){
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read();
//		sort(a+1,a+1+n,greater<int>());
		if(m==1){
			printf("%d\n",qpow2[n]);
			return;
		}
		if(n<=10){
			subtask1::solve();
		}else{
			printf("%d\n",qpow2[n]);
		}
	}il vd clear(){
		
	}
	signed main(){
		jc[0]=1;for(int i=1;i<=N-5;i++)jc[i]=1ll*jc[i-1]*i%mod;
		ic[N-5]=qpow(jc[N-5],mod-2);for(int i=N-5;i;i--)ic[i-1]=1ll*ic[i]*i%mod;
		qpow2[0]=1;for(int i=1;i<=N-5;i++)qpow2[i]=add(qpow2[i-1],qpow2[i-1]);
		int T;for(ctype=read(),T=read();T--;)solve(),clear();
		return 0;
	}
}signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	TYX_YNXK::main();
	return 0;
}/*
y^2=ax^3+bx+c 椭圆曲线保佑
TL: 1.0s
ML: 512MB
*/
/*
T1 A 了就不要急了。
n 糖，原价 ai，清仓 wi=1,2 元，性价比是 ai/wi
按照性价比排序，且 ai 最大（占的便宜最多）
策略是尝试选性价比最高，相同尝试原价，又相同尝试编号小。
问所有定价方案有多少可以得到最大原价。

注意到当且仅当方案里面存在比最小的两个 1 的和更大的 2 时会不合法。
还有一个条件：最后一个选的必须是 1，不然不可能不合法。
还有可能就最后一个 1 占了个位置，然后别的 2 都打不进来。

考虑 B 性质。
此时不合法当且仅当最后一个 1 把 2 的位置挤没了。
那它前面有 2 就不行。

那就有 n^3 了。 
*/ 
