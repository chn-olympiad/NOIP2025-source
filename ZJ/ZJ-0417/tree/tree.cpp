#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const int N = 8005;
ll read(){
	ll x=0,f=1;char s=getchar();
	while(!isdigit(s)){
		if (s == '-') f=-1;
		s=getchar();
	}while(isdigit(s)){
		x=1ll*x*10+s-'0';
		s=getchar();
	}return 1ll*x*f;
}
int n,m;
int head[N],nxt[N<<1],to[N<<1],cnt;
void add(int u,int v) {
	nxt[++cnt] = head[u];
	head[u] = cnt;
	to[cnt] = v;
}

int now ;
int dfn[N],top[N],dep[N],fa[N],siz[N],son[N],w[N];
void dfs(int x,int fat,int depp){
	now = x;
	dep[x] = depp;
	siz[x] = 1;
	fa[x] = fat;
	for(int i=head[x];i;i=nxt[i]) {
		int v = to[i];
		dfs(v,x,depp+1);
		siz[x] += siz[v] ;
		if (siz[v]>siz[son[x]]) son[x] = v;
 	}
}
int tot,vis[N],val[N],us[N];
void dfs1(int x,int lktop){
	top[x] = lktop;
	dfn[x] = ++tot;
	w[tot] = val[x];
	if (son[x]) dfs1(son[x],lktop);
	for(int i=head[x];i;i=nxt[i]) {
		int v = to[i];
		if (v == son[x]) continue;
		dfs1(v,v);		
 	}
}

void pls(int x) {
	us[val[x]] = 1;
	for(int i=head[x];i;i=nxt[i]) {
		pls(to[i]);
	}
}
ll solve(int x) {
	ll res = 0;
	for(int i=head[x];i;i=nxt[i]) {
		int v = to[i];
		res += solve(v);
	}
	for(int i=0;i<=m;i++) us[i] = 0;
//	for(int i=dfn[x];i<=dfn[x] + siz[x];i++) {
//		if (!us[w[i]]) us[w[i]] = 1;
//	}
	pls(x);
	for(int i=0;i<=m;i++) {
		if (!us[i]) {
			res += i;
			return res;
		}
	}
}
ll dfs(int pos) {
	ll res = 0;	
	if (pos == n+1) {
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++) us[j]=0;
			pls(i);
			for(int j=0;j<=m;j++)
				if (us[j]==0) {
					res += j;
					break;
				}
			//printf("%d[%d] ",i,val[i]);
		}//printf("\n%lld\n",res);
		return res;
	}
	for(int i=0;i<=m;i++) {
		val[pos]=  i;
		res = max(res,dfs(pos+1));
	}return res;
}
//int num = 0;
//ll dfs(int x) {
//	ll res = 0;
//	num++;
//	//if (n == 5) printf("%d %d \n",x,num);
//	for(int i=head[x];i;i=nxt[i]) {
//		int v = to[i];
//		for(int i=0;i<=m;i++) {
//			val[v] = i;
//			res = max(res,dfs(v));
//		} 
//	}
//	if (x == now) {//ending
//		tot=0;
//		dfs1(1,1);
//		tot = 0;
//		//puts("9090909");
//		res = solve(1);
//		if (n != 5) return res;
//		for(int i=1;i<=n;i++) printf("%d-%d ",i,val[i]);
//		puts(" ");
//		printf("%lld\n",res);
//	}
//	return res;
//}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _=read();
	while(_--){
		n=read(),m=read();
		m=n-1;
		for(int i=2;i<=n;i++) {
			int x = read();
			add(x,i);
		}
//		dfs(1,0,0);
//		dfs1(1,1);
//		ll ans = 0;
//		for(int i=0;i<=m;i++) {
//			val[1] = i;
//			num = 1;
//			ans =  max(ans,dfs(1));
//		}
//		for(int i=1;i<=n;i++) printf("%d[%d] ",i,dfn[i]);
//		puts(" ");
		printf("%lld\n",dfs(1));
	}	
	
	return 0;
}/*
2
5 2
1 1 2 2 
7 2
1 1 2 2 2 3




*/
