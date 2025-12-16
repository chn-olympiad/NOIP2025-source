#include<bits/stdc++.h>
using namespace std;
int n,m,fa[8010],d[8010],siz[8010],f[370][370][370],h[370][370][370],g[370][370];
vector<int> v[8010];
void dfs(int x){
	siz[x]=1;
	if(!v[x].size()){
		f[x][0][1]=0;
		f[x][1][0]=1;
		h[x][0][1]=0;
		h[x][1][0]=1;
		return;
	}
	f[x][0][1]=h[x][0][1]=0;
	for(auto y:v[x]){
		dfs(y);
		for(int i=0;i<=siz[x]+siz[y];i++){
			for(int j=0;i+j<=siz[x]+siz[y];j++){
				g[i][j]=-1e9;
			}
		}
		for(int i=0;i<=siz[x];i++){
			for(int j=0;i+j<=siz[x];j++){
				for(int l=0;l<=siz[y];l++){
					g[i][j+l]=max(g[i][j+l],f[x][i][j]+h[y][min(i,siz[y]-l)][l]);
				}
			}
		}
		for(int j=0;j<=siz[x];j++){
			for(int k=0;k<=siz[y];k++){
				for(int l=0;k+l<=siz[y];l++){
					g[k][j+l]=max(g[k][j+l],h[x][min(k,siz[x]-j)][j]+f[y][k][l]);
				}
			}
		}
		
		siz[x]+=siz[y];
		for(int i=0;i<=siz[x];i++){
			for(int j=0;j<=siz[x];j++){
				f[x][i][j]=g[i][j];
				h[x][i][j]=g[i][j];
				if(i) h[x][i][j]=max(h[x][i-1][j],h[x][i][j]);
			}
		}
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;i+j<=siz[x];j++){
			for(int k=0;k<=j;k++){
				f[x][i+k][j-k]=max(f[x][i+k][j-k],f[x][i][j]);
			}
		}
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;i+j<=siz[x];j++){
			f[x][i][j]+=i;
		}
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;i+j<=siz[x];j++){
			h[x][i][j]=f[x][i][j];
			if(i) h[x][i][j]=max(h[x][i][j],h[x][i-1][j]);
		}
	}
}
signed main(){
//	system("fc tree.out tree4.ans"); return 0;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T,x;
	cin>>T;
	memset(f,192,sizeof(f));
	memset(h,192,sizeof(h));
	while(T--){
		int ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>x; fa[i]=x;
			v[x].push_back(i);
		}
		if(n<=360){
			dfs(1);
			for(int i=0;i<=n;i++) ans=max(ans,f[1][i][0]);
			cout<<ans<<'\n';
			for(int i=1;i<=n;i++){
				for(int j=0;j<=siz[i];j++){
					for(int k=0;k<=siz[i];k++){
						f[i][j][k]=h[i][j][k]=-1e9;
					}
				}
			}
		}else{
			int maxx=0;
			for(int i=2;i<=n;i++) d[i]=d[fa[i]]+1;
			for(int i=1;i<=n;i++){
				if(d[i]==1){
					if(!v[i].size()) ans++;
					else ans+=2;
					maxx=max(maxx,(int)v[i].size());
				}else if(d[i]==0){
					ans+=3;
				}else{
					ans++;
				}
			}
			cout<<ans+maxx-1<<'\n';
		}
		for(int i=1;i<=n;i++) d[i]=fa[i]=0,v[i].clear();
	}
	return 0;
}
