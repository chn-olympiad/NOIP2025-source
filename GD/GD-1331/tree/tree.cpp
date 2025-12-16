#include<bits/stdc++.h>
using namespace std;
int T,n,m,ans;
int d[8005];
int head[8005],nxt[8005],to[8005],cnt;
void add(int u,int v){
	nxt[++cnt]=head[u];
	head[u]=cnt;
	to[cnt]=v;
}
int q(int u){
	bool f=0;
	int t=0,max1=0;
	for(int i=head[u];~i;i=nxt[i]){
		int v=to[i];
		if(head[v]!=-1){
			f=1;
			max1=max(max1,q(v));
		}
		else{
			t++;
		}
	}
	if(f==0){
		ans++;
		ans+=t+1;
		return t+1;
	}
	else{
		ans+=max1+1;
		ans+=t;
		return max1+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		memset(head,-1,sizeof(head));
		cnt=0;
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			int p;
			scanf("%d",&p);
			add(p,i);
		}
		q(1);
		printf("%d\n",ans);
	}
	return 0;
}
