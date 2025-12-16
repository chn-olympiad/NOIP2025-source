#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+7;
int n,m,f[N],ans,maxcd[N],b[N],sum=0;
vector<int>g[N];
void dfs2(int u,int dep){
	int cd=0;
	for(auto v:g[u]){cd++;
		dfs2(v,dep+1); 
	}
	maxcd[u]=cd;
	if(dep==1){
		if(cd!=0)ans+=cd+2;
		else ans++;
	}
	else if(dep==0){
		int maxx=0;
		for(auto v:g[u])maxx=max(maxx,maxcd[v]);
		if(maxx!=0)ans+=maxx+2;
		else ans+=cd+2;
	}
}
vector<int>calc(int u){
	vector<int>tmp;
	tmp.resize(n+10);
	for(auto v:g[u]){
		vector<int>tmp2=calc(v);
		for(int i=0;i<=n;i++)tmp[i]=tmp[i]+tmp2[i];
	}
	tmp[b[u]]++;
	for(int i=0;i<=n;i++){
		if(tmp[i]==0){
			sum+=i;
			break;
		}
	}
	return tmp;
}
void dfs(int i){
	if(i==n+1){
		sum=0;
		calc(1);
		ans=max(ans,sum);
		return ;
	}
	for(int j=0;j<=n;j++){
		b[i]=j;
		dfs(i+1);
	}
}
void sol(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<=n;i++)g[i].clear(),f[i]=0,maxcd[i]=0;
	for(int i=2;i<=n;i++){
		int fa;
		cin>>fa;
		g[fa].push_back(i);
	}
	if(m<=2){
		dfs2(1,0);
		cout<<ans<<"\n";
	}
	else{
		dfs(1);
		cout<<ans<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _;
	cin>>_;
	while(_--){
		sol();
	}
	return 0;
}
