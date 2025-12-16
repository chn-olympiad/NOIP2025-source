#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8e5+5;
int t,n,m;
int p[N];
struct node{
	int to,nxt;
}edge[N];
int head[N],cnt=1;
void add(int x,int y){
	edge[cnt].to=y;
	edge[cnt].nxt=head[x];
	head[x]=cnt++;
}
int a[N];
ll ans;
void dfs(int x){
	int cnt=0,ok=1;
	for(int i=head[x];i;i=edge[i].nxt){
		int y=edge[i].to;
		dfs(y);
		if(a[y]==0) ok=1;
		a[x]=max(a[x],a[y]+1);
		cnt++;
	}
	if(ok) a[x]=cnt;
	ans+=a[x]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		memset(a,0,sizeof a);
		memset(head,0,sizeof head);
		ans=0;cnt=1;
		scanf("%d%d",&n,&m);
		for(int i=1;i<n;i++){
			int x;
			scanf("%d",&x);
			add(x,i+1);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
