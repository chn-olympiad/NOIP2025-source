#include<bits/stdc++.h>
using namespace std;
int aaaaa;
long long n,m,k,l,T,fa[1000007],k1[1000007],k2[1000007],k3[1000007],cd,si[1000007];
int f[4007][4007][2],g[4007][4007][2],qf[4007][2],qg[4007][2],ans;
int bbbbb;
//f c g s
void DD(int x,int y){
	k1[++cd]=k2[x];
	k2[x]=cd;
	k3[cd]=y;
}
void dfs(int x,int y){
	si[y]=1;
	for(int j=0;j<=n;j++)f[y][j][0]=f[y][j][1]=g[y][j][0]=g[y][j][1]=-1e9;
	f[y][1][0]=g[y][1][0]=0;
	for(int j=k2[y];j;j=k1[j]){
		int tt=k3[j];
		if(tt!=x){
			dfs(y,tt);
			for(int j=0;j<=si[y];j++){
				qf[j][0]=f[y][j][0];
				qf[j][1]=f[y][j][1];
				qg[j][0]=g[y][j][0];
				qg[j][1]=g[y][j][1];
			}
			for(int j=0;j<=si[y];j++){
				for(int o=0;o<=si[tt];o++){
					f[y][j+o][0]=max(f[y][j+o][0],f[tt][o][1]+qf[j][0]);
					f[y][j+o][1]=max(f[y][j+o][1],f[tt][o][1]+qf[j][1]);
					f[y][j][1]=max(f[y][j][1],g[tt][o][1]+qf[j][0]+o);
					g[y][j+o][0]=max(g[y][j+o][0],f[tt][o][1]+qg[j][0]);
					g[y][j+o][1]=max(g[y][j+o][1],f[tt][o][1]+qg[j][1]);
					g[y][j+o][1]=max(g[y][j+o][1],g[tt][o][1]+qg[j][0]);
					//if(y==2&&j+o==3)cout<<tt<<' '<<g[y][j+o][1]<<' '<<g[tt][o][1]<<' '<<qf[j][1]<<' '<<j<<' '<<"------"<<'\n';
				}
			}
			//if(y==2)cout<<f[y][2][1]<<'\n';
			si[y]+=si[tt];
		}
	}
	for(int j=0;j<=si[y];j++){
		f[y][j][1]=max(f[y][j][1],f[y][j][0]);
		g[y][j][1]=max(g[y][j][1],g[y][j][0]);
		g[y][j][1]+=j;
		//cout<<f[y][j][1]<<' '<<g[y][j][1]<<' '<<j<<' '<<y<<'\n';
	}
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T;
	for(int u=1;u<=T;u++){
		cin>>n>>m;ans=-1e9;cd=0;
		for(int i=1;i<=n;i++)k2[i]=0;
		for(int i=1;i<=n-1;i++)cin>>fa[i],DD(fa[i],i+1);
		dfs(0,1);
		for(int i=0;i<=n;i++)ans=max({ans,f[1][i][1],g[1][i][1]});
		cout<<ans<<'\n';
	}
}
