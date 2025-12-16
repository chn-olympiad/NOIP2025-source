#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t,n,m,sum,tot,ans;
int a[N],fa[N],siz[N],head[N];
bool flag[N];
struct node{
	int x,y;
}nex[N<<1];
void add(int x,int y){
	tot++;
	nex[tot].x=y;
	nex[tot].y=head[x];
	head[x]=tot;
}
void dfs(int node){
	flag[a[node]]=true;
	for(int i=head[node];i;i=nex[i].y){
		int w=nex[i].x;
		if(w!=fa[node])
			dfs(w);
	}
	for(int i=0;i<=n+1;i++)
		if(!flag[i]){
			sum+=i;
			return;
		}
}
void dfs1(int x){
	if(x==n+1){
		memset(flag,false,sizeof flag);
		sum=0;
		dfs(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs1(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(i,a[i]);
			add(a[i],i);
		}
		ans=0;
			dfs1(1);
			cout<<ans<<"\n";
	}
	return 0;
}
