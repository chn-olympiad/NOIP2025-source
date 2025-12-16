#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=8e3+5;
int n,m,fat[N],Mex[N];
vector<int>G[N];LL ans;
inline bool cmp(int x,int y){return Mex[x]>Mex[y];}
void dfs(int u,int fa){
	vector<int>p;
	for(int v:G[u]){
		if(v==fa)continue;
		dfs(v,u);
		p.emplace_back(v);
	}
	sort(p.begin(),p.end(),cmp);
	if(!p.empty()){
		int isit=0;
		for(int v:p){
			if(!isit)isit=v,Mex[u]=Mex[isit]+1;
			else if(Mex[v]){
				ans--;Mex[v]--;
				Mex[u]++;
			}
		}
		ans+=Mex[u];
	}
	else Mex[u]=1,ans+=Mex[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int Tn;cin>>Tn;
	while(Tn--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)
			G[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fat[i];
			G[fat[i]].emplace_back(i);
		}
		dfs(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}
