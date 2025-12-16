#include<bits/stdc++.h>
using namespace std;

int T;
int n,m,t,goodpoint,ecnt,ans,res,v[8005],v2[8005],head[8005];
struct edge{
	int to,nxt;
}E[8005];
void add(int from,int to){
	E[++ecnt].to=to;
	E[ecnt].nxt=head[from];
	head[from]=ecnt;
}
int son[8005],depth[8005];
void dfs(int now,int father){
	depth[now]=depth[father]+1;
	for(int i=head[now];i;i=E[i].nxt){
		int to=E[i].to;
		if(to==father) continue;
		dfs(to,now);
	}
}
map<int,bool> check(int now,int father){
	map<int,bool> nn,nn2;
	for(int i=head[now];i;i=E[i].nxt){
		int to=E[i].to;
		if(to==father) continue;
		nn=check(to,now);
		for(int j=1;j<=n;j++){
			if(nn[j]) nn2[j]=1;
		}
	}
	for(int i=head[now];i;i=E[i].nxt){
		int to=E[i].to;
		nn2[v[to]]=1;
	}
	for(int i=0;i<=n;i++){
		if(!nn2[i]){
			res+=i;
			break;
		}
	}
	return nn2;
}
void dfs1(int d){
	if(d==n){
		check(1,0);
		ans=max(res,ans);
	}
	for(int i=0;i<=n;i++){
		v[d]=i;
		dfs1(d+1);
	}
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;ans=0;
		memset(depth,0,sizeof(depth));memset(head,0,sizeof(head));memset(E,0,sizeof(E));ecnt=0; 
		for(int i=2;i<=n;i++){
			cin>>t;
			add(t,i);add(i,t);
		}
		dfs(1,0);
		dfs1(0);
	}
	return 0;
}
