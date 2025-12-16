#include<bits/stdc++.h>
using namespace std;
constexpr int N=8005;
vector<int> g[N];
int d[N],h[N],val[N],stak[N],son[N],siz[N],cnt;
long long ans=0;
void ddfs(int x,int fa){
	d[x]=d[fa]+1;siz[x]=1;
	for(int &to:g[x]){
		if(to!=fa){
			ddfs(to,x);
			if(siz[son[x]]<siz[to]){
				son[x]=to;
				siz[x]+=siz[to];
			}
		}
	}
}
bool fd=0;
void dfsans(int x,int fa){
	for(int &to:g[x]){
		if(to!=fa&&to!=son[x]){
			ans+=max(siz[to]*(siz[to]+1)>>1,d[x]*siz[to]);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T,n,m,u,idx=0;
	long long ans=0;
	cin>>T;
	while(T--){
		ans=0;idx=0;fd=0,cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			val[i]=stak[i]=siz[i]=d[i]=0;
			g[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>u;
			g[i].push_back(u);
			g[u].push_back(i);
		}
		ddfs(1,0);
		dfsans(1,0);
		cout<<ans<<"\n";
	}
}
/*
2
5 2
1 1 2 2

7 2
1 1 2 2 2 3
*/
