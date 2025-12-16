#include<bits/stdc++.h>
using namespace std;
const int N=8000;
int t,n,m,a[N+1],ans=0;
vector<int>son[10][N+1];
bool f[N+1];
void dfs(int root){
	int mashu=0;
	for(int i=0;i<son[t][root].size();i++){
		int u=son[t][root][i];
		if(son[t][u].size()>0){
			f[u]=true;
			dfs(u);
			mashu=max(mashu,a[u]+1);
		}
	}
	for(int i=0;i<son[t][root].size();i++){
		int u=son[t][root][i];
		if(!f[u]){
			a[u]=mashu;
			if(mashu==0)ans+=1;
			mashu++;
		}
	}
	a[root]=mashu;
	if(son[t][root].size()>0)ans+=mashu+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	for(;t>0;t--){
		cin>>n>>m;
		memset(f,false,sizeof(f));
		ans=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			son[t][x].push_back(i);
		}
		dfs(1);
//		for(int i=1;i<=n;i++)cout<<a[i]<<' ';
//		cout<<endl;
		cout<<ans<<endl;
	}
}
