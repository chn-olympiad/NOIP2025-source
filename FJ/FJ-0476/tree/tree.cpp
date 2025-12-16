#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
ll read(){
	ll ans=0,w=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-'){
			w=-w;
		}
		s=getchar();
	}
	while(isdigit(s)){
		ans=(ans<<3LL)+(ans<<1LL)+(s^48);
		s=getchar(); 
	}
	return ans*w;
}

const int N=8e3+10;
ll head[N],to[N],last[N];
ll dfn[N],seg[N];
ll s[N];
ll n,m;
ll ret=0,T=0,E=0;
ll vis[N];

/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/

void add(ll u,ll v){
	E++;
	last[E]=head[u];
	to[E]=v;
	head[u]=E;
}

void Dfs(ll x,ll fa){
	dfn[x]=++T;
	for(int i=head[x];i;i=last[i]){
		ll v=to[i];
		Dfs(v,x);
	}
	seg[x]=T;
}

ll get(){
	ll ans=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++){
			vis[j]=0;
		}
		for(int j=dfn[i];j<=seg[i];j++){
			vis[s[j]]=1;
		}
		ll mi=10000;
		for(int j=0;j<=n;j++){
			if(vis[j]){
				continue;
			}
			mi=j;
			break;
		}
		ans+=mi;
	}
	return ans;
}

void dfs(ll cur){
	if(cur==0){
		ret=max(ret,get());
		if(get()==14){
			for(int i=1;i<=n;i++){
				printf("%lld ",s[i]);
			}
			exit(0);
		}
		return;
	}
	for(int i=0;i<n;i++){
		s[cur]=i;
		dfs(cur-1);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll t=read();
	while(t--){
		E=0,T=0;
		for(int i=1;i<=n;i++){
			head[i]=0;
		}
		ret=0;
		n=read(),m=read();
		for(int i=2;i<=n;i++){
			ll f=read();
			add(f,i);
		}
		Dfs(1,0);
		dfs(n);
		printf("%lld\n",ret);	
	}
	
	return 0;
} 
