#include<bits/stdc++.h>
#define pb push_back
#define SZ(x) (int)(x).size()
#define ALL(x) (x).begin(),(x).end()
using namespace std;
const int N=125,INF=1e9;
int _,n,m,x,f[N][N][N],t[N][N],tt[N][N];
basic_string<int> ve[N];
inline void cmx(int &x,int y){y>x&&(x=y);}
inline void clr(int a[N][N]){
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
			a[i][j]=-INF;
}
void dfs(int u){
	for(int v:ve[u])dfs(v);
	clr(t);
	t[0][0]=0;
	for(int v:ve[u]){
		clr(tt);
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int ii=0;ii<=n;ii++){
					for(int jj=0;jj<=n;jj++){
						cmx(tt[max(i,ii)][j+jj],t[i][j]+f[v][ii][jj]);
					}
				}
			}
		}
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)t[i][j]=tt[i][j];
	}
	clr(f[u]);
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++){
			cmx(f[u][i][j+1],t[i][j]+i);
			for(int k=i+1;k<=n&&k<=i+j+1;k++)
				cmx(f[u][k][1+j+i-k],t[i][j]+k);
		}
	}
	//cerr<<u<<'\n';
	//for(int i=0;i<=n;i++){
	//	for(int j=0;j<=n;j++)
	//		cout<<t[i][j]<<' ';
	//	cout<<'\n';
	//}
	//for(int i=0;i<=n;i++){
	//	for(int j=0;j<=n;j++)
	//		cout<<f[u][i][j]<<' ';
	//	cout<<'\n';
	//}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>_;
	while(_--){
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>x,ve[x].pb(i);
		if(n==1){cout<<"1\n";continue;}
		if(m==2){cout<<n+1<<'\n';continue;}
		dfs(1);
		int ans=-INF;
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				ans=max(ans,f[1][i][j]);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++)ve[i].clear();
	}
	return 0;
}