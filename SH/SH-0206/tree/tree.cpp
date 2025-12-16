#include<bits/stdc++.h>////NOOOOOOOOOOOOOOOOOOOOOOOOOOO!!!!!!!!!!!!
using namespace std;
int t;
int n,m;
int depth[100000];
int col[100000];
int depthMax;
vector<int>g[10000];
int d[100000];
int dye(int x){
	int sum=0;
	int len=g[x].size();
	for(int i=0;i<len;i++){
		for(int j=0;j<=n;j++){
			col[g[x][i]]=j;
			sum+=dye(g[x][i]);
		}
	}
	d[col[x]]=1;
	for(int i=0;i<=n*2;i++){
		if(d[i]==0){
			sum+=i;
			break;
		}
	}
	return sum;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
//		memset(Long,0,sizeof(Long));
//		memset(point,0,sizeof(point));
		memset(col,0,sizeof(col));
		memset(depth,0,sizeof(depth));
		cin>>n>>m;
		depth[1]=0;
		for(int i=2;i<=n;i++){
			int k;
			cin>>k;
			g[k].push_back(i);
			depth[i]=depth[k]+1;
			depthMax=max(depthMax,depth[i]);
		}
		int ans=0;
		for(int i=0;i<=n;i++){
			col[1]=i;
			ans=max(ans,dye(i));
			memset(d,0,sizeof(d));
		}
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
	}
	return 0;
}
//2
//5 2
//1 1 2 2
//7 2
//1 1 2 2 2 3

