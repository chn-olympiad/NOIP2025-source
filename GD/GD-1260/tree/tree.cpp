#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=8007;
int n,m,p[N],w[N],ans,res,cnt;
vector<int> g[N];
bitset<400> a[400];

void cal(int u){
	a[u][w[u]]=1;
	for(int v:g[u]){
		cal(v);
		a[u]|=a[v]; 
	}
	for(int i=0;i<=n;i++){
		if(a[u][i]==0){
			res+=i;
			break;
		}
	}
}

void dfs(int x){
	cnt++;
	if(x>n){
		for(int i=1;i<=n;i++) a[i].reset();
		res=0;cal(1);ans=max(ans,res);
		return;
	}
	if(cnt>1e7) return;
	for(int i=0;i<=n;i++){
		w[x]=i;
		dfs(x+1);
	}
}

void solve(){
	scanf("%d%d",&n,&m); cnt=0;
	ans=0;
	for(int i=2;i<=n;i++) scanf("%d",&p[i]);
	for(int i=1;i<=n;i++) g[i].clear(),g[i].shrink_to_fit();
	for(int i=2;i<=n;i++) g[p[i]].push_back(i);
	dfs(1); cout<<ans<<"\n";
}

int main(){
	freopen("tree.in" ,"r",stdin );
	freopen("tree.out","w",stdout);
	
	int t; scanf("%d",&t);
	while(t--) solve();
	
	return 0;
}

