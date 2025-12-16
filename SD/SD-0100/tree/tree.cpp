//I can think out only 8 pts of brute... 
//打不动了 这把拼不到1=了...
#include<bits/stdc++.h>
using namespace std;
int read(){
	int f=1,x=0,ch=getchar();
	while(ch<'0'||ch>'9'){
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^'0');
		ch=getchar();
	}
	return x*f;
}
namespace Lament_Rain{
	const int N=10;
	int a[N],n,ans,fa[N];
	vector<int> g[N];
	bitset<N> s[N];
	int dfs(int u){
		int res=0,cnt=0;
		s[u].reset();
		s[u][a[u]]=1;
		for(auto v:g[u]){
			if(v!=fa[u]){
				res+=dfs(v);
				s[u]|=s[v];
			}
		}
		while(s[u][cnt])cnt++;
		return cnt+res;
	}
	void solve(){
		ans=max(ans,dfs(1));
	}
	void gen(int d){
		for(int i=0;i<=n;i++){
			a[d]=i;
			if(d<=n)gen(d+1);
		}
		if(d==n+1){
			solve();
		}
	}
	void Seperation(){
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		int t=read();
		while(t--){
			n=read();
			int m=read();
			for(int i=1;i<=n;i++)g[i].clear();
			ans=0;
			memset(a,0,sizeof(a));
			for(int i=2;i<=n;i++){
				fa[i]=read();
				g[fa[i]].push_back(i);
			}
			if(n>9){
				cout<<n*(n-1)/2<<'\n';
				continue;
			}
			gen(1);
			cout<<ans<<'\n';
		}
	}
}
signed main(){
	Lament_Rain::Seperation();
	return 0;
}
/*
Stand up
Gollap on
Noting can be done by feeling so sorry for myself
 
Hero
On a plastic horse
fighting like it's real
with a cardboard sowrd

I know
successful or not,I am who I am

I am my biggest fan
I am my biggest fan
I am my enemy and my friend

(SPACE)

Hero
Gonna prove my version of justice
Is more just than yours

Uno
Remaining on the stage,I am the only one

I am my biggest fan
I am my biggest fan
I am my enemy and my friend
*/
