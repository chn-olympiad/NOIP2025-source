#include<bits/stdc++.h>
using namespace std;
const int N=122;
vector<int> e[N];
int f[N][N][N],siz[N];//i mex rest
void dg(int x){
	siz[x]=1;
	f[x][0][1]=0;
	f[x][1][0]=0;
	for(auto y:e[x]){
		dg(y);
		for(int l=siz[x];l>=0;l--){//x mex
			for(int i=siz[x]-l;i>=0;i--){//x rest
				for(int j=0;j<=siz[y];j++){//y rest
//					f[x][i][l+j]=max(f[x][i][l+j],f[x][i][l]+f[y][i][j]);
					int maxs=0;
					for(int k=0;k<=siz[y];k++) maxs=max(maxs,f[y][k][j]);
					for(int k=0;k<=j;k++){
						if(f[x][i][l]==-1) continue;
						f[x][i][l+k]=max(f[x][i][l+k],f[x][i][l]+maxs);
					}
				}
			}
		}
		siz[x]+=siz[y];
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;j<=siz[x];j++){
			for(int k=0;k<=j && i+k<=siz[x] && j-k>=0;k++){
				f[x][i+k][j-k]=max(f[x][i+k][j-k],f[x][i][j]);
			}
		}
	}
	for(int i=0;i<=siz[x];i++){
		for(int j=0;j<=siz[x];j++){
			if(f[x][i][j]!=-1) f[x][i][j]+=i;
		}
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		memset(f,-1,sizeof f);
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].emplace_back(i);
		}
		dg(1);
		for(int i=1;i<=n;i++) e[i].clear();
		int ans=0;
		for(int i=0;i<=n;i++) ans=max(ans,f[1][i][0]);
		cout<<ans<<"\n";
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int k=0;k<=n;k++){
					cout<<i<<" "<<j<<" "<<k<<" "<<f[i][j][k]<<"\n";
				}
			}
		}
	}
	return 0;
}
