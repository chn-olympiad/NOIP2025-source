#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
bool MB1;
const int N=8010,INF=1e9;
int n,m;
int fa[N];
vector<int> p[N];
namespace solve1{
	const int N1=370;
	int dp[N1][N1][N1],tmp[N1][N1],dtmp[N1][N1],siz[N1];
	void dfs(int x,int f){
		siz[x]=1;
		if(p[x].size()==1&&f!=0){
			dp[x][1][0]=1;
			dp[x][0][1]=0;
			return ;
		}
		int dnum=1;
		for(int i=0;i<p[x].size();i++){
			int y=p[x][i];
			if(y==f) continue;
			dfs(y,x);
			dnum+=siz[y];
		}
		for(int i=0;i<=siz[x];i++){
			for(int j=0;j<=siz[x];j++){
				tmp[i][j]=-INF;
			}
		}
		for(int i=0;i<=dnum;i++){
			for(int j=0;j<=dnum;j++){
				dtmp[i][j]=-INF;
			}
		}
		//memset(tmp,-0x3f,sizeof tmp);
		//memset(dtmp,-0x3f,sizeof dtmp);
		tmp[0][0]=0;
		for(int i=0;i<p[x].size();i++){
			int y=p[x][i];
			if(y==f) continue;
			for(int j=0;j<=siz[x];j++){
				for(int k=0;k<=siz[x]-j;k++){
					for(int l=0;l<=siz[y];l++){
						for(int r=0;r<=siz[y]-l;r++){
							dtmp[max(j,l)][k+r]=max(dtmp[max(j,l)][k+r],tmp[j][k]+dp[y][l][r]);
						}
					}
				}
			}
			for(int j=0;j<=siz[x]+siz[y];j++){
				for(int k=0;k<=siz[x]+siz[y]-j;k++){
					tmp[j][k]=dtmp[j][k];dtmp[j][k]=-INF;
				}
			}
			siz[x]+=siz[y];
		}
		for(int j=0;j<=siz[x];j++){
			for(int k=0;k<=siz[x]-j;k++){
				dp[x][j][k+1]=max(dp[x][j][k+1],tmp[j][k]+(j));
				for(int np=0;np<=k;np++){
					dp[x][j+np+1][k-np]=max(dp[x][j+np+1][k-np],tmp[j][k]+(j+np+1));
				}
			}
		}
		/*cout<<"now is"<<x<<endl;
		for(int j=0;j<=siz[x];j++){
			for(int k=0;k<=siz[x]-j;k++){
				cout<<x<<" "<<j<<" "<<k<<" "<<dp[x][j][k]<<endl;
			}
		}*/
	}
	void solve(){
		memset(dp,-0x3f,sizeof dp);
		dfs(1,0);
		int ans=0;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n-i;j++) ans=max(ans,dp[1][i][j]);
		}
		cout<<ans<<endl;
		
	}
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		p[fa[i]].push_back(i);
		p[i].push_back(fa[i]);
	}
	//solve2::solve();
	if(n<=360) solve1::solve();
	//else if(n<=4000&&m==2) solve2::solve();
	for(int i=1;i<=n;i++) p[i].clear();
}


bool MB2;
void start(){
	#ifdef GNF
	freopen("1.in","r",stdin);
	//freopen("1.out","w",stdout);
	#endif
}
void end(){
	cerr<<endl;
	cerr<<fixed<<setprecision(3)<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	cerr<<abs(&MB2-&MB1)/1024.0/1024.0<<"MB"<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	start();
	int t;cin>>t;
	while(t--) solve();

	end();
}

