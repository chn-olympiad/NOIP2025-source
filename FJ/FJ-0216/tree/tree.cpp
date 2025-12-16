#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8002],in[8002],a[8002],vis[8002],ans,x;
queue<int>q;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		memset(in,0,sizeof in),memset(a,0,sizeof a),memset(vis,0,sizeof vis),ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)scanf("%d",&p[i]),in[p[i]]++;
		for(int i=1;i<=n;i++){
			if(!in[i])q.push(i),vis[i]=1;
		}
		while(q.size()){
			x=q.front(),q.pop();
			if(vis[x])a[x]=a[p[x]]++;
			else a[p[x]]=max(a[p[x]],a[x]+1);
			if(!vis[x]||!a[x])ans+=a[x]+1;
			if(--in[p[x]]==0)q.push(p[x]);
		}
		printf("%d\n",ans);
	}
	return 0;
}
