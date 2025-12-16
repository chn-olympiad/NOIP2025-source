#include<bits/stdc++.h>
#include<queue>
#define ll long long
#define endl "\n"
#define pb push_back
#define ft first
#define sd second
using namespace std;
const ll N=300+5,INF=0x3f3f3f3f3f3f3f3f,mod=998244353;
//bool st;
ll n,m,T,k;
ll p[N];
vector<ll> e[N];
ll f[N][N][N];
ll sz[N];
ll g[N],s[N];
void dfs(ll x){
//	cerr<<x<<endl;
	for(int z=0;z<=n;z++)
	for(int i=0;i<=n;i++) f[x][z][i]=-INF;
	sz[x]=1;
	f[x][1][1]=0;
	for(int i:e[x]){
		dfs(i);
		ll v=i,u=x;
		for(int z=sz[x]+sz[i];z>=1;z--){
			for(int l=0;l<=z;l++){
				ll r=z-l;
				for(int j=z;j>=1;j--){
					ll su=f[u][z][j];
					for(int k=max(j-r,0ll);k<=j;k++ ) su=max(su,f[x][l][k]);
					for(int k=max((ll)j-l,0ll);k<=j;k++) su=max(su,f[v][r][k]);
					for(int zb=0;zb<=l;zb++){
						g[0]=f[x][0][zb];
						for(int sd=1;sd<=l;sd++) g[sd]=f[x][sd][zb],g[sd]=max(g[sd-1],g[sd]);
//						ll ssu=-INF;
//						for(int sd=0;sd<=r;sd++) ssu=max(ssy)
						for(int yb=0;yb<=r;yb++){
							if(j-yb<=l-zb) 
								for(int sd=yb;sd<=r;sd++)su=max(su,g[l-j+yb]+f[v][sd][yb]);
						}
					}
					for(int yb=0;yb<=r;yb++){
						g[0]=f[v][0][yb];
						for(int sd=1;sd<=l;sd++) g[sd]=f[v][sd][yb],g[sd]=max(g[sd-1],g[sd]);
						for(int zb=0;zb<=r;zb++){
							if(j-zb<=r-yb) 
								for(int sd=zb;sd<=l;sd++)su=max(su,f[x][sd][zb]+g[r-j+yb]);
						}
					}
					f[u][z][j]=su;
				}
			}
		}
//		for(int z=sz[i]-1;z>=0;z--){
//			for(int j=sz[x]+sz[i];j>=1;j--){
//				f[u][z][j]=max(f[u][z][j],f[v][z][j]);
//				f[u][z][j]=max(f[u][z][j],f[v][z][j]+f[u][z][j]);
//			}
//		}
		sz[x]+=sz[i];
//		if(x==3){
//			cout<<x<<':'<<i<<endl;
//			for(int i=1;i<=sz[x];i++){
//				if(f[x][sz[x]][i]<=-INF) cout<<-1<<' ';
//				else cout<<f[x][sz[x]][i]<<' ';
//			}
//			cout<<endl;
//		}
	}
	for(int z=1;z<=sz[x];z++)
	for(int i=1;i<=sz[x];i++) if(f[x][z][i]>-INF) f[x][z][i]+=i;
//	cout<<x<<endl;
//	for(int i=1;i<=sz[x];i++){
//		if(f[x][i]<=-INF) cout<<-1<<' ';
//		else cout<<f[x][i]<<' ';
//	}
//	cout<<endl;
}
namespace sub1{
	ll bo[N],z[N],ans;
	ll sum,s[N];
	void td(ll x,ll su){
		for(int i:e[x])
			td(i,su);
		s[z[x]]=su;
	}
	void dfs(ll x){
		for(int i:e[x]) dfs(i);
		td(x,1);
		for(int i=0;i<n;i++) if(s[i])sum++;
		else break;
		td(x,0);
	}
	void bl(ll x){
		if(x>n){
			sum=0;
			for(int i=0;i<n;i++) s[i]=0;
			dfs(1);
//			for(int i=1;i<=n;i++)cout<<z[i]<<' ';
//			cout<<endl<<sum<<endl;
			ans=max(ans,sum);
			return;
		}
		ll b=0;
		for(int i=0;i<n;i++){
//			if(bo[i])continue;
			b=1;
			z[x]=i;bo[i]=1;
			bl(x+1);
			bo[i]=0;
		}
//			z[x]=0;
//			bl(x+1);
	}
	void sovle(){
		bl(1);
		cout<<ans<<endl;
	}
}
//bool ed;
int main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
//	cerr<<((&st)-(&ed))/1024/1024<<endl;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p[i];
			e[p[i]].pb(i);
		}
		if(n<=10){
		sub1::sovle();continue;
		}
		dfs(1);
		ll ans=-INF;
		for(int i=1;i<=n;i++) ans=max(ans,f[1][n][i]);
		cout<<ans<<endl;
	}

	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
13 12
1 2 2 2 3 5 4 4 3 4 3 4
*/

