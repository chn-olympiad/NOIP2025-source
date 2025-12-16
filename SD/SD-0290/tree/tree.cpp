#include<bits/stdc++.h>
using namespace std;
const int N=8005;
struct node{
	int to,nxt;
}edge[N];
int t,n,m,cnt=1,head[N],wc[N],dep[N],a[N],ans;
void add(int u,int v){
	edge[cnt].to=v;
	edge[cnt].nxt=head[u];
	head[u]=cnt++;
}
void dfs(int u,int f){
	a[u]=0;dep[u]=dep[f]+1;
	int tmp=dep[u],sum=0,maxx=dep[u];
	for(int i=head[u];i;i=edge[i].nxt){
		int v=edge[i].to;
		dfs(v,u);
		maxx=max(dep[v],maxx);
		if(a[v]>a[wc[u]]) wc[u]=v; sum++;
	} dep[u]=maxx;
	if(tmp+1==dep[u]){
		a[u]=sum+1; ans+=a[u];
		ans-=sum-1;
		return ;
	}
	a[u]=a[wc[u]]+1; ans+=a[u];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;cnt=1;ans=0;
		memset(head,0,sizeof(head));
		memset(wc,0,sizeof(wc));
		for(int i=2,p;i<=n;i++){
			cin>>p; add(p,i);
		}
		if(m==1){
			cout<<n+2<<"\n";
			continue;
		}dep[0]=-1;
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
