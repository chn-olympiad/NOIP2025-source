#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int maxn=8003;

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch==45){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

int T,n,m,tot=1,nxt[maxn<<1],to[maxn<<1],hd[maxn],ans,a[maxn];

bool mk[maxn];

void add(int u,int v){
	tot++;
	to[tot]=v;
	nxt[tot]=hd[u];
	hd[u]=tot;
	return;
}

vector<int>vec[maxn];

int check(){
	int res=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++){
			mk[j]=false;
		}
		for(int u:vec[i]){
			mk[a[u]]=true;
		}
		for(int j=0;j<=n;j++){
			if(mk[j]==false){
				res+=j;
				break;
			}
		}
	}
	return res;
}

void dfs(int x){
	if(x>n){
		ans=max(ans,check());
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
	return;
}

void dfs0(int u){
	vec[u].push_back(u);
	for(int i=hd[u];i;i=nxt[i]){
		int v=to[i];
		dfs0(v);
		for(int x:vec[v]){
			vec[u].push_back(x);
		}
	}
	return;
}

void solve(){
	dfs0(1);
	dfs(1);
	cout<<ans<<'\n';
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=tot;i++){
			nxt[i]=to[i]=0;
		}
		for(int i=1;i<=n;i++){
			hd[i]=0;
		}
		tot=1;
		for(int i=2;i<=n;i++){
			add(read(),i);
		}
		solve();
	}
	return 0;
}
