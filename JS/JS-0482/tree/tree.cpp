#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=8010;
int t,n,m,p[N],vh[N],ans,res,w;
vector<int>g[N];

inline void read(int&s){
	s=0;
	int f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		s=(s<<1)+(s<<3)+(c^48);
		c=getchar();
	}
	s*=f;
}

int count(int u){
	int s=0;
	s+=(1<<vh[u]);
	for(int v:g[u])
		s|=count(v);
	for(int i=0;i<n;++i)
		if(((s>>i)&1)==0){
			res+=i;
			break;
		}
	return s;
}

void dfs(int step){
	if(step>n){
		res=0;
		count(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<w;++i){
		vh[step]=i;
		dfs(step+1);
		vh[step]=0;
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	read(t);
	while(t--){
		read(n),read(m);
		if(n>8)w=4;
		else w=n;
		for(int i=1;i<=n;++i)g[i].clear();
		for(int i=2;i<=n;++i){
			read(p[i]);
			g[p[i]].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}