#include<bits/stdc++.h>
using namespace std;
const int maxn=8005;
struct f{
	int nxt,to;
}a[maxn*2];
int head[maxn],tot;
void add(int u,int v){
	a[++tot].nxt=head[u];
	a[tot].to=v;
	head[u]=tot;
}
int num[maxn];
int kk;
bool vis[maxn];
int DFS(int u,int fa){
	set<int> px;
	for(int i=head[u];~i;i=a[i].nxt){
		int v=a[i].to;
		if(v==fa) continue;
		int gt=DFS(v,u);
		for(int j=0;j<gt;j++) px.insert(j);
		px.insert(num[v]);
	}
	px.insert(num[u]);
	int k=0;
	for(int i:px){
		if(k==i) k++;
		else break;
	}
	kk+=k;
	return k;
}
int ans;
int n,m;
void dfs(int x,int nm){
	num[x]=nm;
	if(x==n){
		kk=0;
		DFS(1,0);
		ans=max(ans,kk);
		return ;
	}
	for(int i=0;i<n;i++) dfs(x+1,i);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		ans=0;
		memset(head,-1,sizeof(head));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(x,i);
			add(i,x); 
		}
		//8
		for(int i=0;i<=n-1;i++) dfs(1,i);
		cout<<ans<<endl;	
		continue;	
	}
	return 0;
}
