#include"bits/stdc++.h"
using namespace std;
const int maxn = 370;
const int Inf = 1e9;
int T,n,m,p[maxn];
vector<int>Sn[maxn];
int f[maxn][maxn][maxn],F[maxn][maxn],Sz[maxn];
void Dp(int p){
	Sz[p]=1;
	f[p][0][1]=0;
	for(auto To:Sn[p]){
		Dp(To);
		memset(F,-63,sizeof(F));
		for(int i=0;i<=Sz[p];i++)
			for(int j=0;j<=Sz[p];j++)
				for(int k=0;k<=Sz[To];k++)
					for(int l=0;l<=Sz[To];l++)
						F[max(i,l)][j+k]=max(F[max(i,l)][j+k],f[p][i][j]+f[To][l][k]);
		Sz[p]+=Sz[To];
		for(int i=0;i<=Sz[p];i++)
			for(int j=0;j<=Sz[p];j++)
				f[p][i][j]=F[i][j];
	}
	for(int i=1;i<=Sz[p];i++)
		for(int j=0;j<Sz[p];j++)
			f[p][i][j]=max(f[p][i][j],f[p][i-1][j+1]);
	for(int i=0;i<=Sz[p];i++)
		for(int j=0;j<=Sz[p];j++)
			f[p][i][j]+=i;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr);
	cin>>T;
	while(T--){
		memset(f,-63,sizeof(f));
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>p[i],Sn[p[i]].push_back(i);
		Dp(1);
		int Ans=-Inf;
		for(int i=0;i<=n;i++)
			Ans=max(Ans,f[1][i][0]);
		cout<<Ans<<'\n';
		for(int i=1;i<=n;i++)p[i]=0,Sn[i].clear();
	}
}
