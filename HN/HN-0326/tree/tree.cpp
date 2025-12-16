#include<bits/stdc++.h>
#define qwe(i,l,r) for(int i=l;i<=r;++i)
#define ewq(i,l,r) for(int i=l;i>=r;--i)
#define mkp make_pair
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		f=ch=='-'?-f:f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
int Max(int a,int b){
	return a>b?a:b;
}
int Min(int a,int b){
	return a<b?a:b;
}
const int N=8e3+5;
int n,m;
int h[N],ne[N<<1],t[N<<1],cnt;
int f[N][N];
int a[N],ans,c[N];
void add(int x,int y){
	t[++cnt]=y;
	ne[cnt]=h[x];
	h[x]=cnt;
}
void dd(int u,int fa){
	++c[a[u]];
	for(int e=h[u];e;e=ne[e]){
		if(t[e]==fa)continue;
		dd(t[e],u);
	}
}
int check(int u,int fa){
	int sum=0;
	for(int e=h[u];e;e=ne[e]){
		if(fa==t[e])continue;
		sum+=check(t[e],u);
	}
	qwe(i,0,n)c[i]=0;
	dd(u,fa);
	qwe(i,0,n){
		if(!c[i]){
			sum+=i;
			break;
		}
	}
	return sum;
}
void dfs(int u){
	if(u==n+1){
		ans=Max(ans,check(1,0));
		return;
	}
	qwe(i,0,n-1){
		a[u]=i;
		dfs(u+1);
	}
}
void solve(){
	ans=0;
	qwe(i,1,n)h[i]=0;
	cnt=0;
	n=read();m=read();
	qwe(i,2,n){
		int x=read();
		add(x,i);
	}
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)solve();
}
