#include<bits/stdc++.h>
using namespace std;
const int N=10000;
int fa[N],now[N],flag[N],f[N],sum[N];
vector<int> e[N];
void dfs(int u,int fat){
	if(sum[u]==0){
		f[u]=0;
		return ;
    }
	for(auto it:e[u]){
		if(it==fat||flag[u]==0) continue;
		dfs(it,u);
		now[u]=max(now[u],now[it]);
		f[u]+=f[it];
	}
	if(flag[u]==1){
		now[u]++;
	    f[u]+=(now[u]+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		memset(sum,0,sizeof(sum));
		memset(f,0,sizeof(f));
		memset(now,0,sizeof(now));
		memset(flag,0,sizeof(flag));
		fa[1]=1;
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear(); 
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[i].push_back(fa[i]);
			e[fa[i]].push_back(i);
			sum[fa[i]]++;
		}
		for(int i=1;i<=n;i++){
			if(sum[i]!=0){
				flag[fa[i]]=1;
			} 
		}
		for(int i=1;i<=n;i++){
			if(flag[i]==0){
				now[i]=sum[i];
				f[i]=now[i]+2;
			}
		}
		dfs(1,1);
	//	for(int i=1;i<=n;i++) cout<<now[i]<<" ";
		cout<<f[1]<<endl;
	}
	return 0;
}
