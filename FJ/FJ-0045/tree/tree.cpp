#include<bits/stdc++.h>
using namespace std;
#define int long long
#define qwq ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
const int N=8050;
int n,m,T,val[N],v[N],fa[N],ans;
vector<int> a[N];
void dfs(int x){
	if(a[x].size()==0) return;
	int mx=-1;
	for(int y:a[x]){
		dfs(y);
	}
	for(int y:a[x]){
		if(val[y]!=-1) mx=max(mx,val[y]);
	}
	if(mx==-1) ans++;
	for(int y:a[x]){
		if(val[y]==-1){
			val[y]=++mx;
		}
	}
	val[x]=++mx;
	ans+=mx+1;
}
int getmx(){
	int res=0;;
	while(v[res]) res++;
	return res;
}
void go(int x){
	v[val[x]]++;
	for(int y:a[x]){
		go(y);
	}
}
void check(){
	int res=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<n;j++) v[j]=0;
		go(i);
		res+=getmx();
	}
	ans=max(ans,res);
}
void dfs1(int x){
	if(x==n+1){
		check();
		return;
	}
	for(int i=0;i<n;i++){
		val[x]=i;
		dfs1(x+1);
	}
}
void solve(){
	ans=0;
	dfs1(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	qwq;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			a[i].clear();
			val[i]=-1;	
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			a[fa[i]].push_back(i);
		}
		if(n<=7){
			solve();
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
