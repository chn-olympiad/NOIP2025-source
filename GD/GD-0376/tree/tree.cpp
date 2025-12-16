#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll x=0,t=1;
	char a;
	while(!isdigit(a=getchar()))t=a=='-'?-1:t;
	do{x=(x<<1)+(x<<3)+(a^48);}while(isdigit(a=getchar()));
	return x*t;
}
inline void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
const int N=8e3+5;
int n,m,p[N],a[N];
ll f[N];
int head[N],to[N],nxt[N],cnt;
ll ans;
bitset<50>bit[50];
inline ll calc(int now){
	ll res=0;
	for(int i=head[now];i;i=nxt[i]){
		int v=to[i];
		res+=calc(v),bit[now]|=bit[v];
	}
	for(int i=0;i<=n;i++)
		if(!bit[now][i]){
			res+=i;
			break;
		}
	return res;
}
inline void dfs(int now){
	if(now>n){
		for(int i=1;i<=n;i++){
			bit[i].reset();
			bit[i].set(a[i]);
		}
		ans=max(ans,calc(1));
		return;
	}
	for(int i=0;i<n;i++){
		a[now]=i;
		dfs(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int T=read();T;T--){
		n=read(),m=read(),cnt=0;
		for(int i=1;i<=n;i++)head[i]=0;
		for(int i=2;i<=n;i++){
			p[i]=read();
			to[++cnt]=i,nxt[cnt]=head[p[i]],head[p[i]]=cnt;
		}
		dfs(1);
		write(ans),putchar('\n');
	}
	return 0;
}
/*
14 1
4 1
3 1 1 1

14 1
4 2
3 3 3 2
*/
