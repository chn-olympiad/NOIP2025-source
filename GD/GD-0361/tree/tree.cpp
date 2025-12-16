#include<bits/stdc++.h>
using namespace std;
int in(){
	int ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) ans=ans*10+c-'0';
	return ans*f;
}
int T;
int n,m;
int a[8010];
vector<int>G[8010];
vector<int>f[8010];
int ans=0;
int get(int u,int fa){
	int sum=0;
	f[u].clear();
	f[u].push_back(a[u]);
	for(auto v:G[u]){
		if(v==fa) continue;
		sum+=get(v,u);
		for(auto p:f[v]) f[u].push_back(p);
	}
	sort(f[u].begin(),f[u].end());
	int x=0;
	for(int i=0;i<f[u].size();i++){
//		cout<<f[u][i]<<' ';
		if(x==f[u][i]) x++;
		if(x<f[u][i]) break;
	}
//	cout<<x<<'\n';
	return sum+x;
}
void mj(int u){
	if(u>n){
//		for(int i=1;i<=n;i++) f[i].clear();
		ans=max(ans,get(1,0));
		return ;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		mj(u+1);
		a[u]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=in();
	while(T--){
		n=in();m=in();ans=0;
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2;i<=n;i++){
			int j=in();
			G[j].push_back(i);
			G[i].push_back(j);
		}
		mj(1);
		cout<<ans<<'\n';
	}
	return 0;
}
