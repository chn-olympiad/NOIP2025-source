#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int to,nxt;
}mp[800005];
int T,n,m,ans,head[80005],tot,mx[80005],dep[80005],mdep[80005],top[80005];
struct son{
	int dep,id;
}s[8005][8005]; 
void add(int u,int v){
	mp[++tot].to = v;
	mp[tot].nxt = head[u];
	head[u] = tot;
}
bool cmp(son x,son y){
	return x.dep > y.dep;
}
void de(int x){
	top[x] = 0;
	mdep[x] = dep[x];
//	printf("%lld\n",x);
//	for(int i = head[x];i;i = mp[i].nxt) printf("%lld ",mp[i].to);
//	puts("");
	for(int i = head[x];i;i = mp[i].nxt){
		int y = mp[i].to;
		dep[y] = dep[x] + 1;
		de(y);
		mdep[x] = max(mdep[x],mdep[y]);
		s[x][++top[x]].id = y;
		s[x][top[x]].dep = dep[y];
//		printf("%lld %lld\n",x,s[x][top[x]].id);
	}
	sort(s[x] + 1,s[x] + top[x] + 1,cmp);
}
void dfs(int x,int fa){
	mx[x] = -1;
	if(top[x] == 0){
		mx[x] = mx[fa] + 1;
//		printf("%lld %lld\n",x,mx[x]);
		if(mx[x] == 0) ans++;
		return ;
	}
//	printf("%lld\n",x);
//	for(int i = 1;i <= top[x];i++) printf("%lld ",s[x][i].id);
//	puts("");
	bool flag = 0;
	if(dep[x] >= 2 && mx[fa] != -1){
		mx[x] = mx[fa];
		flag = 1;
	}
	for(int i = 1;i <= top[x];i++){
		dfs(s[x][i].id,x);
		mx[x] = max(mx[x],mx[s[x][i].id]);
	}
	mx[x]++;
//	printf("%lld %lld %lld\n",x,mx[x],flag);
	if(!flag) ans += mx[x] + 1;
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		ans = 0;
		memset(head,0,sizeof head);
		int u;
		tot = 0;
		scanf("%lld%lld",&n,&m);
		for(int i = 2;i <= n;i++){
			scanf("%lld",&u);
			add(u,i);
		}
		dep[1] = 0;
		de(1);
		dfs(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}
