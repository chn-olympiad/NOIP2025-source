#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll T,n,m,l[20],cnt,ans,p[20][20],fa;
vector<ll> g[360];
void check(ll u){
	for(int i=0;i<n;i++){
		p[u][i]=0;
	}
	p[u][l[u]]=1;
	for(ll v:g[u]){
		check(v);
		for(int i=0;i<n;i++){
			p[u][i]|=p[v][i];
		}
		for(int i=0;i<n;i++){
			if(p[u][i]==0){
				cnt+=i+1;
				break;
			}
		}
	}
}
void dfs(ll dep){
	if(dep==n+1){
		cnt=0;
		check(1);
		ans=max(ans,cnt);
	}
	for(int i=0;i<n;i++){
		l[dep]=i;
		dfs(dep+1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
cin>>T;
while(T--){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		g[i].clear();
	}
	for(int i=2;i<=n;i++){
		cin>>fa;
		g[fa].push_back(i);
	}
	if(m==1){
		cout<<n+1<<"\n";
		continue;
	}else{
		dfs(1);
		cout<<ans+1<<"\n";
	}
}
}
