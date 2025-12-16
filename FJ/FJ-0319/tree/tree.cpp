#include<bits/stdc++.h>
using namespace std;
long long t,n,m,anss=0;
vector<int> e[10010];
long long fa[8100];
bool ddw[8100];
bool ld[8100];
long long zs[8100];
long long k;
void dfs(int s){
	zs[s]++;
	for(auto ed:e[s]){
		if(ddw[ed]==1) continue;
		ddw[ed]=1;
		dfs(ed);
		zs[s]+=zs[ed];
	}
}
void dfs2(int s){
	long long a=0;
	for(auto ed:e[s]){
		if(ddw[ed]==1) continue;
		ddw[ed]=1;
		dfs2(ed);
		if(zs[ed]==0){
			if(ld[s]==0){
				anss++;
				ld[s]=1;
			}
			return ;
		}
		a=max(a,zs[ed]);
		zs[s]=a+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		memset(fa,0,sizeof fa);
		memset(ddw,0,sizeof ddw);
		memset(ld,0,sizeof ld);
		memset(zs,0,sizeof zs);
		anss=0;
		for(int i=1;i<=9000;i++) e[i].clear();
		fa[1]=1;
		ddw[1]=1;
		for(int j=2;j<=n;j++){
			cin>>fa[j];
			e[fa[j]].push_back(j);
		}
		dfs(1);
		memset(ddw,0,sizeof ddw);
		for(int i=1;i<=n;i++) zs[i]--;
		dfs2(1);
		for(int i=1;i<=n;i++){
			anss+=zs[i];
			if(zs[i]!=0) anss++;
		}
		cout<<anss<<"\n";
	}
	return 0;
}
