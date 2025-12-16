#include<iostream>
#include<cstdio>
#include<vector>
#include<set> 
using namespace std;
int t,n,m,p[10000],a[10000],ans;
vector<int>e[10000];
set<int>se[10000];
void dfs(int u,int d){
	if(d==0){
		a[1]=0;
		for(int v:e[u]){
			dfs(v,1);
			a[1]=max(a[v],a[1]);
		}
		//cout<<ans<<' '<<a[1]<<endl;
		ans+=a[1]+2;
	}
	else{
		a[u]=0;
		//cout<<u<<' '<<e[u].size()<<endl;
		if(e[u].empty())ans++;
		else{
			a[u]=e[u].size();
			ans+=1+e[u].size()+1;
		}
	}
}
void Dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++)se[i].clear(); 
		int s,s1; 
		for(int i=n;i>=1;i--){
			for(int j:e[i]){
				for(int k:se[j])se[i].insert(k);
			}
			se[i].insert(a[i]);
			s=0;
			for(int j:e[i]){
				if(j==s)s++;
				else break;
			}
			s1+=s;
		}
		ans=max(ans,s1);
		return ;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		Dfs(u+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			e[p[i]].push_back(i);
		}
		if(m==2){
			ans=0;
			dfs(1,0);
			//for(int i=1;i<=n;i++)cout<<a[i]<<' ';
			//cout<<endl;
			printf("%d\n",ans);
			continue;
		}
		ans=0;
		Dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
/*
1
3 2
1 1
*/
