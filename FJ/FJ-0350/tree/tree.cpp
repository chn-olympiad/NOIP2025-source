#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
	ll x=0,w=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return w*x;
}
void Write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		Write(x/10);
	}
	putchar((x%10)+'0');
}
void write(ll x){
	Write(x),putchar('\n');
}
void writen(ll x){
	Write(x),putchar(' ');
}
constexpr int N=8005;
int n,m,p[N],a[N],ans,f[N];
vector<int>nxt[N];
bool vis[N][N];
void check(){
	
}
void dfs(int u){
	if(u==n+1){
		memset(f,0,sizeof(f));
		memset(vis,0,sizeof(vis));
		check();
		ans=max(ans,f[1]);
	}
	for(int i=0;i<=n;i++){
		a[u]=i;
		dfs(u+1);
	}
}
void solve(){
	n=read(),m=read();
	nxt[1].clear();
	for(int i=2;i<=n;i++){
		nxt[i].clear();
		p[i]=read();
		nxt[p[i]].push_back(i);
	}
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		solve();
	}
	fclose(stdin);
	fclose(stdout);
}
