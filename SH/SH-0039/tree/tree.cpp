#include<bits/stdc++.h>
using namespace std;
const int N=8009;
vector<int> ch[N];
int p[N],n,m,dep[N],cht[N]; 
int f[N];
void dfs(int u){
	cht[u]=1;
	dep[u]=dep[p[u]]+1; 
	int vl=ch[u].size();
	for(int i=0;i<vl;i++){
		int v=ch[u][i];
		dfs(v);
		cht[u]+=cht[v];
	}
	//
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		memset(f,0,sizeof(f));
		memset(dep,0,sizeof(dep));
		memset(cht,0,sizeof(cht));
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			ch[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p[i];
			ch[p[i]].push_back(i);
		}
		dfs(1);
		cout<<f[1];//
	}
	return 0;
}
