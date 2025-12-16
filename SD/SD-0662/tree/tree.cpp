#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=8005;
int T,n,m,head[N],idx;
struct edge{
	int nxt,to;
}e[N<<1];
void add(int u,int v){
	e[++idx]=(edge){head[u],v};
	head[u]=idx;
}
namespace Subtask1{
	int p[N],a[N],now,ans;
	int Mex(set<int> s){
		int now=0;
		for(int x:s){
			if(x==now) now++;
			else break;
		}
		return now;
	}
	set<int> dfs(int u,int fa){
		set<int> s;s.insert(a[u]);
		for(int i=head[u];i;i=e[i].nxt){
			int v=e[i].to;
			if(v==fa) continue;
			set<int> t;
			t=dfs(v,u);
			for(int x:t) s.insert(x);
		}
		now+=Mex(s);
		return s;
	}
	void Dfs(int dep,int flag){
		if(dep>n){
			now=0;
			dfs(1,0);ans=max(ans,now);
			return;
		}
		if(dep==n&&!flag){
			a[dep]=0;
			Dfs(dep+1,1);
			return;
		}
		for(int i=0;i<n;i++){
			a[dep]=i;
			Dfs(dep+1,flag|(i==0));
		}
	}
	void solve(){
		Dfs(1,0);
		cout<<ans<<'\n';
	}
};
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=idx;i++) e[i].nxt=e[i].to=0;
		for(int i=1;i<=n;i++) head[i]=0;idx=0;
		for(int i=2;i<=n;i++){
			int FFF;cin>>FFF;
			add(FFF,i);add(i,FFF);
		}
		if(n<=7) {Subtask1::solve();continue;}
//		if(n<=18){Subtask2::solve();continue;}
	}
	return 0;
}
