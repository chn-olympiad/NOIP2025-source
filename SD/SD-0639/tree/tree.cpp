//
#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define rop(i,a,b) for(int i=a;i<b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define por(i,a,b) for(int i=a;i>b;i--)
#define endl '\n'
#define pii pair<int,int>
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef double lf;
typedef long double ld;
using namespace std;
int t,n,m,fa[8005],a[8005],tot,head[8005],ans;
set<int>st[8005];
struct edge{
	int to,nxt;
}e[8005];
void add(int u,int v){
	e[++tot].to=v;
	e[tot].nxt=head[u];
	head[u]=tot;
}
void dfs(int u){
	st[u].insert(a[u]); 
	for(int i=head[u];i;i=e[i].nxt){
		int to=e[i].to;
		dfs(to);
		for(auto j:st[to])
			st[u].insert(j);
	}
}
void next(){
	per(i,n,1){
		if(a[i]==n-1)
			a[i]=0;
		else{
			a[i]++;
			break;
		}
	}
} 
void solve(){
	cin>>n>>m;
	tot=0;
	memset(head,0,sizeof(head));
	rep(i,2,n){
		cin>>fa[i];
		add(fa[i],i);
	}
	memset(a,0,sizeof(a));
	ans=0;
	while(1){
		rep(i,1,n)
			st[i].clear();
		dfs(1);
		int res=0;
		rep(i,1,n)
			rep(j,0,n)
				if(!st[i].count(j)){
					res+=j;
					break;
				}
		ans=max(ans,res);
		rep(i,1,n)
			if(a[i]!=n-1){
				next();
				goto loop;
			}
		break;
		loop:;
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--)
		solve();
	return 0;
}
/*

*/

