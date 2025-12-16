#include<bits/stdc++.h>
using namespace std;
const int M=8e3+2;
int f[M],ma[M];
vector<int> g[M];
void dfs(int num){
	if(g[num].size()==0){
		f[num]=1;
		ma[num]=0;
		return;
	}
	for(int i=0;i<g[num].size();i++){
		int su=g[num][i];
		dfs(su);
		f[num]+=f[su];
		ma[num]=max(ma[su],ma[num]);
	}
	ma[num]++;
	f[num]+=ma[num]+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			g[x].push_back(i);
		}
		dfs(1);
		cout<<f[1]+1<<endl;
		fill(f,f+1+n,0);
		fill(ma,ma+1+n,0);
		for(int i=1;i<=n;i++) g[i].clear();
	}
	return 0;
}
