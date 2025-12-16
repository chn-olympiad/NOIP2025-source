#include<bits/stdc++.h>
using namespace std;
const int N=10+5;
vector<int> tu[N];
int val[N],tong[N][N],n,anss=0;
void add_edge(int u,int v){
	tu[u].push_back(v);
}
int count(int u,int fa){
	int ans=0;
	for (int v:tu[u]){
		if (v!=fa){
			ans+=count(v,u);
			for (int i=0;i<=n;i++){
				tong[u][i]=max(tong[v][i],tong[u][i]);
			}
		}
	}
	tong[u][val[u]]=1;
	for (int i=0;i<=n;i++){
		if (tong[u][i]==0){
			ans+=i;
			break;
		}
	}
	return ans;
}
void dfs(int p){
	if (p==n+1){
		memset(tong,0,sizeof(tong));
		anss=max(anss,count(1,0));
		return;
	}
	for (int i=0;i<=n;i++){
		val[p]=i;
		//cout<<i<<'\n';
		dfs(p+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while (T--){
		int m;
		cin>>n>>m;
		memset(tong,0,sizeof(tong));
		for (int i=0;i<=n;i++){
			tu[i].clear();
			val[i]=0;
		}
		for (int i=2;i<=n;i++){
			int p;
			cin>>p;
			add_edge(i,p);
			add_edge(p,i);
		}
		dfs(1);
//		for (int i=1;i<=n;i++){
//			for (int j=0;j<=n;j++){
//				cout<<tong[i][j]<<' ';
//			}
//			cout<<'\n';
//		}
		cout<<anss<<'\n';
	}
	return 0;
}
