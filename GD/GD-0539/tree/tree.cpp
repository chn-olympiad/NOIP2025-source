#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8e3+5,M=998244353;
int T,n,m,top;
int b[N],p[N],num[N];
ll ans,res;
ll val[N];
vector<int>vec[N];
void dfs0(int u){//∫Û–Ú±È¿˙ 
	for(int v:vec[u]){
		dfs0(v);
	}
	b[++top]=u;
}
void dfs2(int u){
	val[u]=1<<num[u];
	for(int v:vec[u]){
		dfs2(v);
		val[u]|=val[v];
	}
	for(int i=0;i<=n+1;i++){
		if((val[u]&(1<<i))==0){
			res+=i;
			break;
		}
	}
}
void dfs1(int d){
	if(d==n+1){
		res=0;
		dfs2(1);
		ans=max(ans,res);
		return ;
	}
	int mx=0,u=b[d];
	for(int v:vec[u]){
		mx=max(mx,num[v]);
	}
	for(int i=vec[u].size()?mx+1:0;i<=n;i++){
		num[u]=i;
		dfs1(d+1);
	}
}
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)vec[i].clear();
	for(int i=2;i<=n;i++){
		cin>>p[i];
		vec[p[i]].push_back(i);
	}
	ans=0,top=0;
	dfs0(1);
	dfs1(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	work();
//	return 0;
	cin>>T;
	while(T--){
		work();
	}
	return 0;
} 
