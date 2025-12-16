#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int n,m,p[N],d[N],sz[N];
vector<int> son[N],gr[N];
inline void dfs(int u){
	gr[u].push_back(p[u]);
	for(int i=0;i<int(gr[p[u]].size());i++)
		gr[u].push_back(gr[p[u]][i]);
	d[u]=d[p[u]]+1;
	sz[u]=1;
	for(int i=0;i<int(son[u].size());i++){
		int v=son[u][i];
		dfs(v);
		sz[u]+=sz[v];
	}
}
void solve2(){
	if(n==1){cout<<2<<endl;return;}
	if(int(son[1].size())==n-1){cout<<n+1<<endl;return;}
	d[0]=-1;
	dfs(1);
	int cnt=0,mx=0;
	for(int u=2;u<=n;u++){
		if(sz[u]==1) continue;
		cnt+=sz[u]+1;
		if(sz[u]+1>mx) mx=sz[u]+1;
	}
	for(int u=2;u<=n;u++)
		if(p[u]==1&&sz[u]==1)
			cnt++;
	cnt+=mx;
	cout<<cnt<<endl;
}
bool ok[N];
int now=0,eis[N][20];
inline void dfsBF(int u){
	for(int i=0;i<int(son[u].size());i++){
		int v=son[u][i];
		dfsBF(v);
		for(int id=0;id<n;id++)
			if(eis[v][id]) eis[u][id]=1;
	}
	if(ok[u]){
		for(int i=0;i<=n;i++)
			if(!eis[u][i]){
				eis[u][i]=1;
				eis[p[u]][i]=1;
				eis[p[p[u]]][i]=1;
				eis[p[p[p[u]]]][i]=1;
				eis[p[p[p[p[u]]]]][i]=1;
				eis[p[p[p[p[p[u]]]]]][i]=1;
				eis[p[p[p[p[p[p[u]]]]]]][i]=1;
				eis[p[p[p[p[p[p[p[u]]]]]]]][i]=1;
				eis[p[p[p[p[p[p[p[p[u]]]]]]]]][i]=1;
				eis[p[p[p[p[p[p[p[p[p[u]]]]]]]]]][i]=1;
				eis[p[p[p[p[p[p[p[p[p[p[u]]]]]]]]]]][i]=1;
				eis[p[p[p[p[p[p[p[p[p[p[p[u]]]]]]]]]]]][i]=1;
				eis[p[p[p[p[p[p[p[p[p[p[p[p[u]]]]]]]]]]]]][i]=1;
				eis[p[p[p[p[p[p[p[p[p[p[p[p[p[u]]]]]]]]]]]]]][i]=1;
				break;
			}
		for(int i=0;i<=n;i++)
			if(!eis[u][i]){
				now+=i;
				break;
			}
		return;
	}
	for(int id=0;id<n;id++)
		if(eis[u][id]) eis[p[u]][id]=1;
	int tar=0;
	for(int i=0;i<int(gr[u].size());i++)
		if(ok[gr[u][i]]){tar=gr[u][i];break;}
	if(tar==0){
		for(int i=0;i<n;i++)
			if(!eis[p[u]][i]){
				eis[p[u]][i]=1;
				break;
			}
	}else{
		for(int i=0;i<n;i++)
			if(!eis[tar][i]){
				eis[tar][i]=1;
				break;
			}
	}
}
inline void solveBF(){
	int ans=0;
		dfs(1);
	for(int k=0;k<pow(2,n);k++){
		for(int i=1;i<=n;i++)
			for(int j=0;j<n;j++)
				eis[i][j]=0;
		now=0;
		for(int i=1;i<=n;i++) ok[i]=(1<<(i-1))&k;
		dfsBF(1); 
		ans=max(ans,now);
		//cout<<ans<<endl;
	}
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		for(int i=1;i<=n;i++) son[i].clear();
		for(int i=2;i<=n;i++) son[p[i]].push_back(i);
		if(m<=2)
			solve2();
		else if(n<=18)
			solveBF();
	}
	return 0;
}
