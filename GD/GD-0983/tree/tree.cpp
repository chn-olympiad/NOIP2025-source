#include<bits/stdc++.h>
#define rint register int
#define LL long long
using namespace std;
const int N=8e3+5;
int n,m,a[N],sum,ans;
bool b[10][10];
vector<int>add[N];
void dfs(int u,int fa){
	for(rint v:add[u]) dfs(v,u);
	b[u][a[u]]=1;
	for(rint i=0;i<=n+1;++i){
		if(!b[u][i]){
			sum+=i;
			break;
		}
	}
	for(rint i=0;i<=n;++i){
		b[fa][i]|=b[u][i];
		b[u][i]=0;
	}
}
void dg(int x){
	if(x>n){
		sum=0;
		dfs(1,0);
		ans=max(ans,sum);
		return ;
	}
	for(rint i=0;i<=n;++i){
		a[x]=i;
		dg(x+1);
	}
}
void solve(){
	cin>>n>>m;
	for(rint i=2,x;i<=n;++i) cin>>x,add[x].push_back(i);
	ans=0;
	dg(1);
	for(rint i=1;i<=n;++i) add[i].clear();
	cout<<ans<<'\n';
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--) solve();
	return 0;
}
