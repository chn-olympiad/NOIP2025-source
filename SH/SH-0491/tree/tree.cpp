#include<bits/stdc++.h>
using namespace std;
const int N=8009;
vector<int> G[N];
int p[N],k,a[N],c[N],f[N],n,m,ans;
void dfs1(int x,int fa){
	p[++k]=a[x];
	for(int i=0;i<G[x].size();i++){
		int y=G[x][i];
		if(y==fa) continue;
		dfs1(y,x);
	}
}
int h(){
	for(int i=0;i<n;i++) c[i]=0;
	for(int i=1;i<=k;i++) c[p[i]]++;
	int t=0;
	while(c[t]) t++;
	return t;
}
void dfs(int x){
	if(x==n+1){
		int cnt=0;
		for(int i=1;i<=n;i++){
			k=0;
			dfs1(i,f[i]);
			cnt+=h();
		}
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<=n-1;i++){
		a[x]=i;
		dfs(x+1);
		a[x]=-1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){ 
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>f[i];
			G[f[i]].push_back(i);
			G[i].push_back(f[i]);
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
