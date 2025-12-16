#include<bits/stdc++.h>
#define int long long
#define x first
#define y second
using namespace std;
const int N=2e6+10,inf=0x3f3f3f3f,mod=1e9+7;
typedef unsigned long long ull;
typedef pair<int,int> pii;
typedef long long ll;
/*

*/
int n,m,p[N],siz[N],sta[N],ans,mx;
int edge[N],last[N],head[N],idx;
void add(int u,int v){
	edge[++idx]=v;
	last[idx]=head[u];
	head[u]=idx;
}
pii check(int u){
	int ans=0,st=0; pii son;
	for(int i=head[u];i;i=last[i]) 
		son=check(edge[i]),ans+=son.x,st|=son.y;
	st|=(1<<sta[u]);
	int tmp=st;
	while(tmp&1) tmp>>=1,++ans;
	return {ans,st};
}
int zero;
void dfs(int s){
	if(s==n+1) return ans=max(ans,check(1).x),void();
	for(int i=0;i<7;i++)
		sta[s]=i,dfs(s+1);
}
void case1(){
	ans=mx=0;
	for(int i=2;i<=n;i++) 
		if(p[i]==1) ans+=(siz[i]?siz[i]:-1)+2,mx=max(mx,siz[i]);
	cout<<ans+mx+2<<"\n";
}
void case2(){
	idx=0;
	for(int i=1;i<=n;i++) sta[i]=head[i]=0;
	for(int i=2;i<=n;i++) add(p[i],i);
	dfs(1); cout<<ans<<"\n";
}
void mian(){
	cin>>n>>m;
	for(int i=2;i<=n;i++) cin>>p[i];
	for(int i=1;i<=n;i++) siz[i]=0;
	for(int i=2;i<=n;i++) siz[p[i]]++;
	if(m==2) case1(); 
	else if(n<=7) case2();
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int T=1; cin>>T;
	while(T--) mian();
	return 0;
}

