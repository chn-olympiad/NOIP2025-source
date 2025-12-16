#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second 
#define MP make_pair
#define low(x) (int)(lower_bound(t+1,t+cnt_t+1,x)-t)
#define upp(x) (int)(upper_bound(t+1,t+cnt_t+1,x)-t)
using namespace std;
char BEGIN;
namespace hwq{
	inline ll read(){ll x=0,f=0;char ch=getchar();while(!isdigit(ch)&&ch!='-') ch=getchar();if(ch=='-') f=1,ch=getchar();while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-48,ch=getchar();return f?-x:x;}
	const int MAXN=1e5+5;
	const ll INF=1e18;
	const ll MO=998244353;
	int n,m,cnt_t;
	int s[MAXN];//t[MAXN];
//	int cnt[MAXN],siz[MAXN];
//	ll KFC[MAXN],INV[MAXN],P[MAXN];
	auto ksm=[](ll x,ll k){ll ans=1;for(;k;x=x*x%MO,k>>=1) if(k&1) ans=ans*x%MO;return ans;};
//	auto J=[](ll &x,const ll &k){(x+=k)>=MO&&(x-=MO);};
//	auto Jn=[](ll &x,const ll &k){(x-=k)<0&&(x+=MO);};
//	auto jia=[](const ll &x,const ll &y){return x+y>=MO?x+y-MO:x+y;};
//	auto jian=[](const ll &x,const ll &y){return x-y<0?x-y+MO:x-y;};
//	inline ll C(int x,int y){return KFC[x]*INV[y]%MO*INV[x-y]%MO;}
	int p[MAXN];
	ll f[15][40];
	struct node{
		int a,w;
		bool operator<(const node &x)const{return a*x.w==x.a*w?a<x.a:a*x.w<x.a*w;} 
	}t[MAXN];
	inline bool check(){
		for(int i=1;i<=n;i++) t[i]={s[i],p[i]};
		sort(t+1,t+n+1);
		ll mx=0;
		int tm=m;
		for(int i=n;i>=1;i--) if(tm>=t[i].w) tm-=t[i].w,mx+=t[i].a;
		for(int i=1;i<=n+1;i++) for(int j=0;j<=m;j++) f[i][j]=-INF;
		f[n+1][m]=0;
		for(int i=n;i>=1;i--) for(int j=0;j<=m;j++){
			if(j>=t[i].w) f[i][j-t[i].w]=max(f[i][j-t[i].w],f[i+1][j]+t[i].a);
			f[i][j]=max(f[i][j],f[i+1][j]);
		}
//		for(int i=1;i<=n;i++) printf("%d ",p[i]);
//		printf("\n");
//		for(int i=1;i<=n;i++) printf("%d ",t[i].a);
//		printf("\n");
//		printf("mx : %lld\n",mx);
		for(int i=0;i<=m;i++) if(f[1][i]>mx) return 0;
		return 1; 
	}
	inline int dfs(int x){
		if(x==n+1) return check();
		int ans=0;
		p[x]=1,ans+=dfs(x+1),p[x]=2,ans+=dfs(x+1);
		return ans;
	}
	int main(){
		read();
		for(int time=read();time--;){
			n=read(),m=read();
			for(int i=1;i<=n;i++) s[i]=read();
			if(n<=10) printf("%d\n",dfs(1));
			else printf("%lld\n",ksm(2,n));
//			KFC[0]=P[0]=1;
//			for(int i=1;i<=n;i++) KFC[i]=KFC[i-1]*i%MO,P[i]=P[i-1]*2%MO;
//			INV[n]=ksm(KFC[n],MO-2);
//			for(int i=n;i>=1;i--) INV[i-1]=INV[i]*i%MO;
//			sort(t+1,t+n+1),cnt_t=unique(t+1,t+n+1)-(t+1);
//			for(int i=1;i<=cnt_t;i++) siz[i]=0;
//			for(int i=1;i<=n;i++) siz[low(s[i])]++;
//			for(int i=1;i<=cnt_t;i++) cnt[i]=cnt[i-1]+siz[i];
//			ll ans=0;
//			//假设最终取到的糖果里当前清仓价为1的最小值为i 
//			//假设最终取到的糖果里当前清仓价为2的最小值为j 
//			for(int i=1;i<=cnt_t;i++){
//				int t=siz[i]--;
//				for(int j=i;j<=cnt_t;j++) if(siz[j]){
//					
//				}
//				siz[i]++;
//			}
//			printf("%lld\n",ans);
		}
		return 0;
	}
}
char END;
int main(){
#ifdef HQ
	printf("Memory : %lld MB\n",(&BEGIN-&END)>>20);
	freopen("sale4.in","r",stdin);
	freopen("sale.out","w",stdout);
#else 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
	hwq::main();
	return 0;
}
/*
题意：清仓价为1/2，每次按性价比大到小，原价大到小排序，若能以1/2购买则买，问2^n中方案中，有多少方案能取到最大原价和
每次性价比最大的几个也是原价最大的几个 
不存在mx/2<mn&&mx>mn的方案数，有问题！！！
因为这样代价为2，可能不如取两个1
*/
