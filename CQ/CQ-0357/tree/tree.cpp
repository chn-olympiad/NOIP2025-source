#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
using pi=pair<int,int>;
using ll=long long;
const int N=20;
const int inf=0x3f3f3f3f;
const ll mod=998244353;

int head[N],to[N<<1],nex[N<<1],tot=0;
inline void mkr(int u,int v){
	to[++tot]=v,nex[tot]=head[u],head[u]=tot;
}

int n,m;
int fa[N];

int st[N];
int p[N];

ll ans=0;
ll tmpans=0;

set<int> v[N];

void dfs2(int now,int Fa){
	v[now].emplace(st[now]);
	for(int f=head[now];f;f=nex[f]){
		int t=to[f];
		if(t==Fa)continue;
		dfs2(t,now);
		for(int f:v[t]){
			v[now].emplace(f);
		}
	}
}

int Mex(int id){
	int lst=-1;
	for(int ff:v[id]){
//		cerr<<"FF "<<ff<<" "<<lst<<endl;
		if(ff!=lst+1){
			return lst+1;
		}
		lst=ff;
	}
	return lst+1;
} 

void dfs(int now){
	if(now==n+1){
		memcpy(st,p,sizeof p);
//		for(int i=1;i<=n;i++){
//			cerr<<p[i]<<' ';
//		}
//		cerr<<endl;
		for(int i=1;i<=n;i++)v[i].clear();
		dfs2(1,0);
		tmpans=0;
		for(int i=1;i<=n;i++){
			tmpans+=Mex(i);
		}
		ans=max(ans,tmpans);
		return;
	}
	for(int i=0;i<n;i++){
		p[now]=i;
		dfs(now+1);
		p[now]=0;
	}
}


void Solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		mkr(fa[i],i);
	}
	dfs(1);
	cout<<ans<<endl;
}

void TEST(){
	v[0].emplace(1);
	cout<<Mex(0);
	v[0].emplace(0);
	cout<<Mex(0);
	exit(0);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(),cout.tie();
//	TEST();
	int T;
	cin>>T;while(T--)Solve();
	return 0;
}
