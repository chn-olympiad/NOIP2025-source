#include<bits/stdc++.h>
#define endl '\n'
#define debug(x) cerr<<#x<<':'<<x<<endl
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
const int N=8e3+5;
int T;
int n,m;
int f[400][400],g[400];
vector<int> G[N];
int fa[N],siz[N];
void dfs(int x){
	g[x]=1;
	f[x][0]=0;
	f[x][1]=1;
	siz[x]=1;
	vector<int> son;
	for(int y:G[x]){
		son.push_back(y);
		dfs(y);
		siz[x]+=siz[y];
	}
	for(int v=1;v<=siz[x];v++){
//		debug(siz[x]);
		for(int s=0;s<(1<<son.size());s++){
			vector<int> lim,fre;
			for(int i=0;i<son.size();i++){
				if(s&(1<<i)) lim.push_back(G[x][i]);
				else fre.push_back(G[x][i]);
			}
			int all=0;
			for(int i=0;i<fre.size();i++) all+=siz[fre[i]];
			int mx=v-1-all;
			if(mx<0) continue;
			int sum=0,res=0;
			for(int i=0;i<lim.size();i++) sum+=g[lim[i]];
			for(int i=0;i<lim.size();i++){
				if(siz[i]<mx) continue;
				res=max(res,sum-g[lim[i]]+f[lim[i]][mx]);
			}
			f[x][v]=max(f[x][v],res+v);
		}
		g[x]=max(g[x],f[x][v]);
	}
}
int a[N];
int ans;
vector<int> res;
void get(int x){
	res.push_back(a[x]);
	for(int y:G[x]){
		get(y);
	}
}
int calc(){
	int summ=0;
	for(int i=1;i<=n;i++){
		res.clear();
		get(i);
		int l=0;
		sort(res.begin(),res.end());
		for(int x:res){
			if(x==l) l++;
			else if(x>l) break; 
		}
		summ+=l;
	}
	return summ;
}
void mj(int x){
	if(x>n){
		ans=max(calc(),ans);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		mj(x+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		siz[i]=g[i]=0;
		for(int j=1;j<=n;j++) f[i][j]=0;
		G[i].clear();
	}
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		G[fa[i]].push_back(i);
	}
	ans=0;
	mj(1);
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) solve();
	return 0;
}

