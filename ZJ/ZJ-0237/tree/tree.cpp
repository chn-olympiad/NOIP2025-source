#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,i,cnt,x,nxt[20000],head[20000],to[20000],quan[20000],ans;
void add(int u,int v){nxt[++cnt]=head[u];head[u]=cnt;to[cnt]=v;}
void sc(int u){
	int num=0,x=0;
	for(int i=head[u];i;i=nxt[i]){
		int v=to[i];
//		printf("%lld %lld\n",u,v);
		num++;
		sc(v);
		x=max(x,quan[v]);
	}
	ans-=max((long long)0,num-1);
	quan[u]=x+num;
	ans+=quan[u]+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++)head[i]=0,quan[i]=0;
		cnt=0;
		for(i=2;i<=n;i++){
			scanf("%lld",&x);
			add(x,i);
		}
//		printf("1111");
		ans=0;
		sc(1);
		printf("%lld\n",ans);
	}
	return 0;
}
