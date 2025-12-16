//void dfs(int x){
////	if(g[x].size()==0){
////		f[x][0]=0,f[x][1]=1;
////		for(int j=2;j<=n;j++) f[x][j]=-2*n;
////		return;
////	}
//	for(int j=sz[x]+1;j<=n;j++) f[x][j]=-1e9;	
////	dfs(ls[x]);
////	for(int j=0;j<=sz[y];j++) f[x][j]=max(f[ls[x]][j]+1,f[ls[x]][j-1]);
//	int sum=0;
//	for(int i=0;i<g[x].size();i++){
//		int y=g[x][i];
//		dfs(y);
////		if(y==ls[x]) continue;
//		for(int j=0;j<=sz[y];j++){
//			for(int k=0;k<=sum;k++){
//				f[x][j+k]=max(f[x][j+k],f[x][k]+f[y][j]);
//				
//				f[x][j+k+1]=max(f[x][j+k+1],f[x][k]+f[y][j]+);
//			}
//		}
//		sum+=sz[y];
//	}
//}
#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int n,m,f[N][N];
vector<int>g[N];
int dc,len[N],sz[N],fa[N],ls[N];

void dfson(int x){
	len[x]=0;
	sz[x]=1;
	for(int i=0;i<g[x].size();i++){
		int y=g[x][i];
		dfson(y);
		sz[x]+=sz[y];
		if(len[y]>len[x]) ls[x]=y,len[x]=len[y];
	}
	len[x]++;
}
void dfs(int x){
	for(int i=0;i<=n;i++) f[x][i]=0;
	if(g[x].size()==0){
		f[x][1]=1;
		return;
	}
//	dfs(ls[x]);
//	for(int i=0;i<sz[ls[x]];i++) f[x][i]=f[ls[x]][i]; 
	int sum=1;
	for(int _=0;_<g[x].size();_++){
		int y=g[x][_];
//		if(y==ls[x]) continue;
		dfs(y);
		sum+=sz[y];
		for(int j=0;j<=sz[y];j++){
			for(int i=j;i<=sum;i++){
				f[x][i]=max(f[x][i],f[y][j]+f[x][i]);
				f[x][i]=max(f[x][i],f[y][j]+f[x][i-1]+i+1);
				f[x][i]=max(f[x][i],f[y][j-1]+f[x][i]+j+1);
				f[x][i]=max(f[x][i],f[x][i-sz[y]]+sz[y]);
				f[x][i]=max(f[x][i],f[x][i-sz[y]-1]+sz[y]+1);
			}
		}
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		if(m==1){
			cout<<"1\n";
			continue;
		}
		if(m==2){
			cout<<n-1<<"\n";
			continue;
		}
		dfson(1);
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++) ans=max(ans,f[1][i]);
		cout<<ans<<"\n";
	}
	return 0;
}

