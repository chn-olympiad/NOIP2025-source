#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define maxn 10005

ll n,m,ans=0;
int t;

int f[maxn],dep[maxn],siz[maxn],col[maxn];
vector<int>e[maxn];

void dfs(int u){
	dep[u]=dep[f[u]]+1;
	siz[u]=1;
	for(int v:e[u]){
		if(v==f[u]){
			continue;
		}
		dfs(v);
		siz[u]+=siz[v];
	}
}


void init(){
	dep[0]=0;
	for(int i=1;i<=n;i++){
		col[i]=0;
		e[i].clear();
	}
}

void dfs2(int u){
	int x=0,s=0;
	for(int v:e[u]){
		if(siz[v]==1){
			col[v]=x;
			x++;
		}
		else{
			dfs2(v);
			s=max(s,col[v]);
		}
	}
	s=max(x,s+1);
	col[u]=s;
}

void solv(int u){
	bool flag=true;
	for(int v:e[u]){
		if(siz[v]==1){
			ans++;
			break;
		}
		else{
			solv(v);
		}
	}
	ans+=col[u]+1;
}


int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while(t--){
		cin>>n>>m;
		m++;
		ans=0;
		init();
		for(int i=2;i<=n;i++){
			cin>>f[i];
			e[f[i]].push_back(i);
		}
		dfs(1);
		dfs2(1);
		solv(1);
		/*for(int i=1;i<=n;i++){
			cout<<col[i]<<" ";
		}*/
		cout<<ans<<"\n";
	}
	
	
	
	
	
	
	return 0;
}
