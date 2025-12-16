#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 8005;
const int M = 805;
int T,n,m;
struct edge{
	int v,nxt;
}e[N*2];
int head[N],tote = 0;
void add(int u,int v){
	e[++tote].v = v;
	e[tote].nxt = head[u];
	head[u] = tote;
}
int a[N];
ll sum = 0ll,ans = 0ll;
ll check(int u,int fa){
	ll se = 0ll;
	for(int i=head[u];i;i=e[i].nxt){
		int v = e[i].v;
		if(v == fa)continue;
		se = (se|check(v,u));
	}
	se = se|(1ll<<a[u]);
	for(int i=0;i<=n;++i){
		if((se&(1ll<<i)) == 0){
			ans += i;
			break;
		}
	}
	return se;
}
void gv(int x){
	if(x > n){
		ans = 0ll;
		check(1,0);
		sum = max(ans,sum);
		return;
	}
	for(int i=0;i<=n;++i){
		a[x] = i;
		gv(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		tote = 0;
		for(int i=1;i<=n;++i)head[i] = 0;
		for(int i=2,f;i<=n;++i){
			sum = 0ll;
			scanf("%d",&f);
			add(i,f);
			add(f,i);
		}
		gv(1);
		printf("%lld\n",sum);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
