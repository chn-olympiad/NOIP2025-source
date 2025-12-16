#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T,n,m,ans,tot,d;
int p[N],a[N],lx[N],rx[N],t[N],bel[N],dep[N];
vector<int>v[N];
void dfs(int u,int fa){
	lx[u]=++tot,bel[tot]=u;
	dep[u]=dep[fa]+1,d=max(d,dep[u]);
	for(int to:v[u]) dfs(to,u);
	rx[u]=tot;
}
void solve(){
	int ss=0;
	for(int i=1;i<=n;i++){
		for(int j=lx[i];j<=rx[i];j++) t[a[j]]=1;
		int mx=0;
		while(t[mx]==1) mx++;
		ss+=mx;
		//cout<<mx<<" ";
		for(int j=lx[i];j<=rx[i];j++) t[a[j]]=0;
	}
	//cout<<endl;
	ans=max(ans,ss);
}
void dfs(int pos){
	if(pos==n+1){
		solve();
		return ;
	}
	for(int i=0;i<n;i++){
		a[pos]=i;
		dfs(pos+1);
	}
}
void subtask(){
	for(int i=1;i<=n;i++){
		if(dep[i]==d-1){
			int c=0;
			for(int j=lx[i]+1;j<=rx[i];j++)
				a[j]=c++;
			a[lx[i]]=c++;
		}
	}
	for(int k=d-2;k>=1;k--){
		for(int i=1;i<=n;i++){
			if(dep[i]==k){
				int mx=0;
				for(int to:v[1]) mx=max(mx,a[lx[to]]);
				a[lx[1]]=mx+1;
			}
		}
	}
	solve();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m,ans=0,d=0;
		for(int i=1;i<=n;i++) v[i].clear(),a[i]=bel[i]=lx[i]=rx[i]=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			v[p[i]].push_back(i);
		}
		if(m==1){cout<<n+1;continue;}
		tot=0;dfs(1,0);
		if(n>7){
			subtask();
			cout<<ans+d-3<<endl;
			continue;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
