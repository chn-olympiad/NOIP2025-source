#include<bits/stdc++.h>
#define fst first
#define snd second
#define pii pair<int,int>
#define pll pair<ll,ll>
using namespace std;
typedef long long ll;
ll R(){
	ll w=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-f;c=getchar();}
	while(c>='0'&&c<='9'){w=w*10+(c-'0');c=getchar();}
	return w*f;
}
void W(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) W(x/10);
	putchar(x%10+'0');
}
int const N=8000+10,M=800+10,L=370;
ll const INF=1e18;
bool st;
vector<int> vt[N];
ll f[L][L][L],tmp[L][L];
int sz[N],p[N],n,m;
bool ed;
void dfs0(int u,int fa){
	sz[u]=1;
	for(auto v:vt[u]){
		if(v==fa) continue;
		dfs0(v,u);
		sz[u]++;
	}
}
void dfs(int u,int fa){
	sz[u]=1;
	f[u][0][1]=0;
	for(auto v:vt[u]){
		if(v==fa) continue;
		dfs(v,u);
		// for(int s=0;s<=sz[u]+sz[v];s++){
		// 		// if(s==2) printf("k=%d\n",sz[u],sz[v]);
		// 	for(int k=0;k<=sz[u]&&k<=s;k++){
		// 		ll mx=-INF;
		// 		for(int j=0;j<=sz[u];j++){
		// 			if(s<=sz[u]) tmp[j][s]=max(tmp[j][s],f[u][j][s]);
		// 			if(s-k<=sz[v]) mx=max(mx,f[v][j][s-k]);
		// 			// if(s==2&&k==1) printf("mx=%lld f=%lld\n",mx,f[u][j][k]);
		// 			tmp[j][s]=max(tmp[j][s],mx+f[u][j][k]);
		// 		}
		// 	}
		// 	for(int k=0;k<=sz[v]&&k<=s;k++){
		// 		ll mx=-INF;
		// 		for(int j=0;j<=sz[v];j++){
		// 			if(s-k<=sz[u]) mx=max(mx,f[u][j][s-k]);
		// 			tmp[j][s]=max(tmp[j][s],mx+f[v][j][k]);
		// 		}
		// 	}
		// }
		for(int j=0;j<=sz[u];j++){
			for(int k=0;k<=sz[u];k++){
				tmp[j][k]=max(tmp[j][k],f[u][j][k]);
				for(int x=0;x<=sz[v];x++){
					for(int y=0;y<=sz[v];y++){
						tmp[max(j,x)][k+y]=max(tmp[max(j,x)][k+y],f[u][j][k]+f[v][x][y]);
					}
				}
			}
		}
		sz[u]+=sz[v];
		for(int j=0;j<=sz[u];j++){
			for(int k=0;k<=sz[u];k++){
				f[u][j][k]=tmp[j][k];
				tmp[j][k]=-INF;
			}
		}
		// printf("======= u=%d\n",u);
		// for(int j=0;j<=sz[u];j++){
		// 	for(int k=0;k<=sz[u];k++){
		// 		printf("j=%d k=%d %lld\n",j,k,f[u][j][k]);
		// 	}
		// }
	}
	for(int j=0;j<=sz[u];j++){
		for(int k=0;k<=sz[u];k++){
			if(k) f[u][j+1][k-1]=max(f[u][j+1][k-1],f[u][j][k]);
			f[u][j][k]+=j;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	// clock_t st=clock();
	int T=R();
	for(int i=0;i<=360;i++){
		for(int j=0;j<=360;j++) tmp[i][j]=-INF;
	}
	while(T--){
		n=R(),m=R();
		for(int i=2;i<=n;i++){
			p[i]=R();
			vt[p[i]].push_back(i);
		}
		for(int i=n;i>=1;i--){
			sz[i]++;
			sz[p[i]]+=sz[i];
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=sz[i];j++){
				for(int k=0;k<=sz[i];k++){
					f[i][j][k]=-INF;
				}
			}
			sz[i]=0;
		}
		dfs(1,0);
		ll ans=0;
		for(int i=0;i<=n;i++){
			// for(int j=0;j<=n;j++){
			// 	ans=max(ans)
			// }
			ans=max(ans,f[1][i][0]);
		}
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++){
			sz[i]=0;
			vector<int>().swap(vt[i]);
		}
	}
	// clock_t ed=clock();
	// cerr<<' '<<(double)(ed-st)/CLOCKS_PER_SEC<<endl;
	// cerr<<' '<<(double)(&ed-&st)/1024/1024<<endl;
	return 0;
}
/*

*/