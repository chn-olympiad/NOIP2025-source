#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+100;
ll t,n,m;
ll fa[N];
ll ans,res;
ll w[N];
ll rk[N],cnt;
vector<int> a[N];
int dfs2(int u){
	int s=(1<<w[u]);
	for(int v:a[u]){
		s|=dfs2(v);
	}
	int t=0;
	while(s>>t&1) t++;
	res+=t;
	return s;
}
void dfs3(int u){
	rk[++cnt]=u;
	for(int v:a[u])
		dfs3(v);
}
void dfs1(int u){
//	cout<<u<<endl;
	if(u>n){
		res=0;
		dfs2(1);
		ans=max(res,ans); 
		return ;
	}
	for(int i=0;i<=w[fa[rk[u]]];i++){
		w[rk[u]]=i;
		dfs1(u+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		w[0]=n;
		cnt=0;
		for(int i=1;i<=n;i++)
			a[i].clear(); 
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			a[fa[i]].push_back(i);
		}
		dfs3(1);
		ans=0;
		dfs1(1);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

 
*/   
