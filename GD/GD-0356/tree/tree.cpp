#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
using VI=vector<int>;
using PI=pair<int,int>;
const int maxn=8e3+5;
int n,m,fa[maxn],dep[maxn],siz[maxn];
VI g[maxn];ll ans=0,s[maxn],tim;
set<int>q;
void dfs(int x,int fat){
	dep[x]=dep[fat]+1;siz[x]=1;
	for(int y:g[x]){
		if(y==fat)continue;
		dfs(y,x);siz[x]+=siz[y];
	}
	s[x]=tim;tim++;
}
void cal(int x,int fat){
	int num=0;
	for(int y:g[x]){
		if(y==fat)continue;
		num++;cal(y,x);
	}
	if(num==0)ans+=(s[x]==0);
	else if(s[x]==siz[x]-1)ans+=(s[x]+1);
}
void solve(){
	cin>>n>>m;m++;ans=0;tim=0;
	for(int i=0;i<maxn;i++){
		g[i].clear();s[i]=0;
	}
	for(int i=2;i<=n;i++){
		int x;cin>>x;fa[i]=x;
		g[i].push_back(x);
		g[x].push_back(i);
	}dep[0]=0;dfs(1,0);
	for(int i=1;i<=n;i++)q.insert(s[i]);
	cal(1,0);cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>T;while(T--)solve();
	return 0;
}
