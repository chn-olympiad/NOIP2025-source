#include<bits/stdc++.h>
using namespace std;
#define llg long long
const int N=105;
const llg inf=1e18;
int n,a[N];
int vis[N][N];
vector<llg> e[N];
multiset<llg> s;

int calc(int x,int fa){
	int ret=0;
	for(int i=0; i<=n; i++) vis[x][i]=0;
	vis[x][a[x]]=1;
	for(auto y : e[x]) if(y!=fa){
		ret+=calc(y,x);
		for(int i=0; i<=n; i++)
			vis[x][i]|=vis[y][i];
	}
	for(int i=0; i<=n; i++,ret++)
		if(!vis[x][i]) break;
}


int solve(int x){
	if(x==n){
		return calc(1,0);
	}
	int ret=0;
	for(int i=1; i<=n-1; i++){
		a[x]=i; ret=max(ret,solve(x+1));
	}
	return ret;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	int T; cin>>T;
	while(T--){
		cin>>n;
		for(int i=1; i<n; i++) {
			int u,v; cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		cout<<solve(1);
	}
}
