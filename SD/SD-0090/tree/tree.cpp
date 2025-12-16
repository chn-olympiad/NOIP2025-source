#include <bits/stdc++.h>
#define For(i,x,y) for(int (i)=(x);(i)<=(y);(i)++)
using namespace std;
typedef long long ll;
const int N=3e3+5;
vector<int> v[N];
ll n,a[N],sum[N],maxs=-1,vis[N][10],t,m;
void dfs2(int x){
	vis[x][a[x]]=1;
	for(auto i:v[x]){
		dfs2(i); 
		For(k,0,n) vis[x][k]|=vis[i][k];
	}
}
void check(){
	dfs2(1);
	For(i,1,n) For(j,0,n) vis[i][j]=0;
	ll ans=0;
	For(i,1,n){
		For(j,0,n){
			if(!vis[i][j]){
				ans+=j;
				break;
			}
		}
	}
	maxs=max(maxs,ans);
}
void dfs(int i){
	if(i==n+1){
		check();
		return;
	}
	For(k,0,n){
		a[i]=k;
		dfs(i+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		maxs=-1;
		cin>>n>>m;
		For(i,1,n) v[i].clear();
		For(i,2,n){
			int x;
			cin>>x;
			v[x].push_back(i);
		}
		dfs(1);
		cout<<maxs<<'\n';	
	}
	return 0;
}
