#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second 
#define MP make_pair
#define low(x) (int)(lower_bound(t+1,t+cnt_t+1,x)-t)
#define upp(x) (int)(upper_bound(t+1,t+cnt_t+1,x)-t)
#define Clean(x) x.clear(),x.shrink_to_fit()
using namespace std;
char BEGIN;
namespace hwq{
	inline ll read(){ll x=0,f=0;char ch=getchar();while(!isdigit(ch)&&ch!='-') ch=getchar();if(ch=='-') f=1,ch=getchar();while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-48,ch=getchar();return f?-x:x;}
	const int MAXN=8e3+5;
	int n,m;
	int siz[MAXN];
	ll f[361][361][361],g[361][361];
	vector<int>ed[MAXN];
	inline void dfs(int u){
		siz[u]=1;
		f[u][0][1]=f[u][1][0]=f[u][0][0]=f[u][1][1]=0;
		for(int v:ed[u]){
			dfs(v);
			for(int s1=0;s1<=siz[u];s1++) for(int t1=0;t1<=siz[u]-s1;t1++) g[s1][t1]=f[u][s1][t1];
			for(int s1=0;s1<=siz[u]+siz[v];s1++) for(int t1=0;t1<=siz[u]+siz[v]-s1;t1++) f[u][s1][t1]=0;
			for(int s1=0;s1<=siz[v];s1++){
				for(int t1=0;t1<=siz[v]-s1;t1++){
					for(int s2=0;s2<=siz[u];s2++){
						for(int t2=0;t2<=siz[u]-s2;t2++){
							f[u][max(s1,s2)][t1+t2]=max(f[u][max(s1,s2)][t1+t2],f[v][s1][t1]+g[s2][t2]);
						}
					}
				}
			}
			siz[u]+=siz[v];
		}
		for(int s1=0;s1<=siz[u];s1++) for(int t1=0;t1<=siz[u]-s1;t1++) g[s1][t1]=f[u][s1][t1],f[u][s1][t1]+=s1;
		for(int i=siz[u];i>=0;i--) for(int j=0;j<=siz[u]-i;j++) for(int k=0;k<=min(i,siz[u]-j);k++){
			f[u][i][j]=max(f[u][i][j],g[i-k][j+k]+i);
		}
//		for(int i=siz[u];i>=0;i--) for(int j=0;j<=siz[u]-i;j++) printf("f[%d][%d][%d]=%lld\n",u,i,j,f[u][i][j]);
	}
	int main(){
		for(int time=read();time--;){
			for(int i=1;i<=n;i++) Clean(ed[i]);
			n=read(),m=read();
			for(int i=2;i<=n;i++) ed[read()].pb(i);
			dfs(1);
			ll ans=0;
			for(int i=0;i<=n;i++) for(int j=0;j<=n-i;j++) ans=max(ans,f[1][i][j]);
			printf("%lld\n",ans);
		} 
		return 0;
	}
}
char END;
int main(){
#ifdef HQ
	printf("Memory : %lld MB\n",(&BEGIN-&END)>>20);
	freopen("tree4.in","r",stdin);
	freopen("tree.out","w",stdout);
#else 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
#endif
	hwq::main();
	return 0;
}
/*
*/
