#include<bits/stdc++.h>
using namespace std;
//要记得开longlong
int t;
int n,m,p[8005];
int head[8005],nex[16005],to[8005],cnt = 0;
int son[8005],h[8005];
int ans = 0,anss = 0;
void add(int x,int y) {
	nex[++cnt] = head[x];
	head[x] = cnt;
	to[cnt] = y;
}
void dfs(int now,int fa,int death) {
	h[now] = death;
	son[now] = 1;
	for(int i = head[now];i;i = nex[i]) {
		if(to[i] != fa) {
			dfs(to[i],now,death + 1);
			son[now]++;
			if(death == 0) anss = max(anss,son[to[i]]);
		}
	}
	if(death == 1){
		if(son[now] != 1) ans += son[now] + 1;
		else ans++;
	} 
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--) {
		scanf("%d %d",&n,&m);
		for(int i = 2;i <= n;i++) {
			scanf("%d",&p[i]);
			add(i,p[i]),add(p[i],i);
		}
		dfs(1,1,0);
		if(m == 2) printf("%d\n",ans + anss + 1);
		for(int i = 1;i <= n;i ++) head[i] = 0,son[i] = 0,h[i] = 0;
		for(int i = 1;i <= cnt;i++) nex[i] = 0,to[i] = 0;
		cnt = 0;
		ans = 0;
		anss = 0;
	}
	return 0;
}


