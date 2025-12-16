#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8050;
int T;
int n,m;
int p[N],c[N];
vector<int> G[N];
int cnt=0;
ll ans;
int siz[N],hson[N];
void dfs(int p){
	siz[p]=1;
	hson[p]=0;
	for(auto j:G[p]){
		dfs(j);
		siz[p]+=siz[j];
		if(siz[j]>siz[hson[p]]) hson[p]=j;
	}
}
void dfs2(int p,int type){
	for(auto j:G[p]){
		if(j==hson[p] && type) dfs2(j,1);
		else if(j==hson[p]) dfs2(j,0);
		else continue;
	}
	for(auto j:G[p]){
		if(j==hson[p]) continue;
		dfs2(j,0);
	}
	c[p]=cnt++;
//	cout<<p<<' '<<cnt<<endl;
	if(type) ans+=(ll)(c[p]+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p[i];
			G[p[i]].push_back(i);
		}
		ans=0;
		cnt=0;
		dfs(1);
		dfs2(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}
