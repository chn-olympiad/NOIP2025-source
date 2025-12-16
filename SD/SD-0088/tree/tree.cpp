#include<bits/stdc++.h>
#include<vector>
#define int long long
#define F(i,l,r) for(int i=(l); i<=(r); ++i)
using namespace std;
const int N=1e6+50,INF=0x3f3f3f3f3f3f3f3f;

int T,n,m,ans,sum;
bool to[20][20];
int fa[20],a[20];
vector<int> g[20];

void calc(int u){
	to[u][a[u]]=1;
	for(int v:g[u]){
		if(v==fa[u]) continue;
		calc(v);
		F(i,0,n) to[u][i]|=to[v][i];
	}
	F(i,0,n) if(!to[u][i]){ sum+=i;break; }
}
void DFS(int p){
	if(p>n){
//		F(i,1,n) cout<<a[i]<<' ';
		memset(to,0,sizeof to);
		sum=0;
		calc(1);
		ans=max(ans,sum);
//		cout<<sum<<'\n';
		return ;
	}
	F(i,0,n){
		a[p]=i;
		DFS(p+1);
	}
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	cin>>T;
	T=1;
	F(cas,1,T){
		cin>>n>>m;
		memset(to,0,sizeof to);
		ans=0;
		F(i,1,n) g[i].clear();
		F(i,2,n) cin>>fa[i], g[fa[i]].push_back(i);
		DFS(1);
		cout<<ans<<'\n';
	}
	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
