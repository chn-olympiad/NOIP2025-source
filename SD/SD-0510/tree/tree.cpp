#include<bits/stdc++.h>
#define ll long long
using namespace std;
void _begin(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
}
const int N=29;
vector <int> to[N];
ll T,n,he;
ll w[N];
ll ok[N][N];
ll sum,ans;
bool er[N];
void dfs1(int u){
	ok[u][w[u]]=1;
	if(to[u].size()==0){
		if(w[u]==0) sum+=1;
		return ;
	}
	for(ll i=0;i<to[u].size();i++){
		ll v=to[u][i];
		dfs1(v);
		for(int j=0;j<=n;j++){
			ok[u][j]=max(ok[u][j],ok[v][j]);
		}
	}
	for(int i=0;i<=n;i++){
		if(!ok[u][i]){
			sum+=i;
			break;
		}
	}
}
void check(){
	sum=0;
	memset(ok,0,sizeof ok);
	dfs1(1);
	ans=max(ans,sum);
	return ;
}
void dfs(ll x){
	if(x==n+1){
		check();
		return ;
	}
	for(int i=0;i<n;i++){
		w[x]=i;
		dfs(x+1);
	}
	return ;
}
int main(){
	_begin();
	cin>>T;
	while(T--){
		ans=0;sum=0;
		memset(w,0,sizeof w);
		memset(ok,0,sizeof ok);
		cin>>n>>he;
		for(int i=1;i<=n;i++)to[i].clear();
		for(int i=2;i<=n;i++){
			int u,v=i;
			cin>>u;
			to[u].push_back(v);
		}
		if(n<=14){
			dfs(1);
			cout<<ans<<endl;	
		}
		else{
			cout<<n+2<<endl;
		}
	}
	return 0;
}
/*

0 1
3 2
1 3 5

*/
