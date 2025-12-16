#include <bits/stdc++.h>
using namespace std;

#define LL long long
#define pb emplace_back
#define fr first
#define sc second
typedef const int Int;
typedef pair<int,int> pii;

inline Int read(){
	int x=0;
	char c=getchar();
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x;
}

Int N=8e3+5;

vector <int> G[N];

int n,m;

int v;

int dep[N]={-1};
int siz[N];
int dis[N];
LL dps[N];
LL dpf[N];

int s[N];

void init(Int &u,Int &p){
	dis[u]=1;
	dep[u]=dep[p]+1;
	siz[u]=1;
	LL msiz=0;
	for(Int &v:G[u]){
		init(v,u);
		siz[u]+=siz[v];
		dpf[u]+=dpf[v];
		msiz=max(msiz,dps[v]);
		dis[u]=max(dis[u],dis[v]+1);
	}
//	cout<<u<<" "<<msiz<<endl;
	dps[u]=msiz+siz[u];
	dpf[u]+=dis[u];
}

LL ans;

int lim;

void calc(Int &u){
//	cout<<"u: "<<u<<endl;
	if(dep[u]>=lim)ans+=dps[u]-siz[u],s[u]=siz[u];
	else {
//		cout<<"ok"<<endl;
		for(Int &v:G[u]){
			calc(v);
			s[u]=max(s[u],s[v]+1);
		}
	}
}

void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>v;
		G[v].pb(i);
	}
	init(1,0);
//	for(int i=1;i<=n;i++)cout<<dep[i]<<" ";
//	cout<<endl;
//	for(int i=1;i<=n;i++)cout<<dps[i]<<" ";
//	cout<<endl;
	LL lans=0;
	for(lim=0;lim<=m;lim++){
		for(int i=1;i<=n;i++)s[i]=0;
		calc(1);
//		for(int i=1;i<=n;i++)cout<<s[i]<<" ";
//		cout<<endl;
		for(int i=1;i<=n;i++)ans+=s[i];
//		cout<<ans<<endl;
		lans=max(ans,lans);
		ans=0;
//		cout<<endl;
	}
	cout<<lans<<'\n';
	for(int i=1;i<=n;i++)G[i].clear();
}

int T;

int main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)solve();
	return 0;
}























