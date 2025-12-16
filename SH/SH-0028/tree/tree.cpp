#include<bits/stdc++.h>
using namespace std;
const int N=8009;
int t,n,m,p[N],ans,flag[N],tag[N];
vector<int> to[N];
set<int> s;
void dfs(int u){
	int szu=to[u].size();
	flag[u]=1;
	for(int i=0;i<szu;i++){
		int v=to[u][i];
		int szv=to[v].size();
		if(szv!=0){
			flag[u]=0;
			dfs(v);
		}
	}
	if(flag[u]==1){
		tag[u]=szu;
		ans+=szu+2;
	}
	else{
		for(int i=0;i<szu;i++){
			int v=to[u][i];
			tag[u]=max(tag[u],tag[v]+1);
		}
		ans+=tag[u]+1;
	}
}
void dfs2(int u){
	s.insert(tag[u]);
	int szu=to[u].size();
	for(int i=0;i<szu;i++){
		int v=to[u][i];
		dfs2(v);
	}
}
void dfs1(int id){
	if(id==n+1){
		int res=0;
		for(int i=1;i<=n;i++){
			s.clear();
			dfs2(i);
			for(int i=1;i<=n+1;i++){
				if(s.find(i-1)==s.end()){
					res+=i-1;
					break;
				}
			}
		}
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n-1;i++){
		tag[id]=i;
		dfs1(id+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t){
		ans=0;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++) to[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			to[p[i]].push_back(i);
		}
		if(m==2){
			int mx=1;
			int sz_1=to[1].size();
			for(int i=0;i<sz_1;i++){
				int v=to[1][i],sz=to[v].size();
				if(sz==0) ans++;
				else{
					ans+=sz+2;
					mx=max(mx,sz+1);
				}
			}
			ans+=mx+1;
			printf("%d\n",ans);
		}
		else if(n<=7){
			dfs1(1);
			printf("%d\n",ans);
		}
		else{
			dfs(1);
			printf("%d\n",ans);
		}
		t--;
	}
	return 0;
}
