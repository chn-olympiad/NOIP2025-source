#include<iostream>
#include<algorithm>
#include<cstdio>
#include<queue>
#include<vector>
using namespace std;
int fa[200005];
vector<int> g[200005];
typedef long long ll;
ll LostinTianyi(int x){
	ll cop=g[x].size();
	for(int i=0;i<g[x].size();++i){
		cop+=LostinTianyi(g[x][i]);
	}
	return cop+1;
}
void ilem(){
	int n,m;
	cin>>n>>m;
	for(int i=2;i<=n;++i)cin>>fa[i],g[fa[i]].push_back(i);
	cout<<LostinTianyi(1)<<"\n";
	for(int i=1;i<=n;++i)g[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		ilem();
	}
	return 0;
} 
