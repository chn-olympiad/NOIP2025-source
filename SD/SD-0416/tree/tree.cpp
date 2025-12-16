#include<bits/stdc++.h>
using namespace std;
#define FOR(i,x,y) for(int i=(x);i<=(y);i++)
#define ROF(i,x,y) for(int i=(x);i>=(y);i--)
#define int long long

int read(){
	int k=0,f=1;char c=getchar();
	while(c<'0' or c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';c=getchar();
	}
	return k*f;
}
void print(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10),putchar(x%10+'0');
}
const int N=365;
int fa[N],vis[N][N],a[N],n,m,ans,tmpans;

vector<int> e[N],nums[N];
int check(int u){
	FOR(i,0,n) {
		if(!vis[u][i]) {
			tmpans+=i;break;
		}
	}
}
void dfs2(int u){
	vis[u][a[u]]=1;
	nums[u].push_back(a[u]);
	for(auto v:e[u]){
		dfs2(v);
		for(auto ss:nums[v]){
			nums[u].push_back(ss);
			vis[u][ss]=1;
		}
	}
	check(u);
}



void dfs(int num){
	if(num=n+1){
		tmpans=0;
		dfs(1);
		ans=max(ans,tmpans);
		return;
	}
	FOR(i,0,n){
		a[num]=i;
		dfs(num+1);
	}
}

void solve(){
	n=read(),m=read();
	FOR(i,2,n){
		fa[i]=read();
		e[fa[i]].push_back(i);
	}
	dfs(1);
	print(ans),putchar('\n'); 
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) solve();
}
