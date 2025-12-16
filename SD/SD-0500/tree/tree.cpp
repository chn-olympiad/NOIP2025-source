#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
const int INF=1e10;
const int mod=998244353;
void faster(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
}
struct edge{
	int v,nxt;
}ed[N];
bool aa;
int en,first[N];
int t;
int n,m;
int zz[N],dep[N],num[N],p[N],lj[N];
bool bb;
void add_edge(int u,int v){
	ed[++en].nxt=first[u];
	first[u]=en;
	ed[en].v=v;
}
void dfs(int now,int fa){
	dep[now]=dep[fa]+1;
	for(int i=first[now];i!=0;i=ed[i].nxt){
		int d=ed[i].v;
		if(d==fa) continue;
		dfs(d,now);
	}
}
void dfs1(int now,int fa){
	for(int i=first[now];i!=0;i=ed[i].nxt){
		int d=ed[i].v;
		if(d==fa) continue;
		dfs1(d,now);
		num[now]=max(num[now],num[d]+1);
	}
}
signed main(){
	faster();
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		en=0;
		for(int i=1;i<=n;i++) p[i]=num[i]=zz[i]=dep[i]=first[i]=0;
		cin>>n>>m;
		for(int i=1;i<=m;i++) lj[i]=0;
		dep[1]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			add_edge(p[i],i);
			add_edge(i,p[i]);
			zz[p[i]]++;
		}
		dfs(1,0);
		for(int i=1;i<=n;i++){
			if(zz[i]==0){
				num[i]=lj[p[i]];
				lj[p[i]]++;
//				cout<<i<<':'<<num[i]<<"\n";;
			}
		}
//		cout<<"\n";
		dfs1(1,0);
		int ans=0;
		for(int i=1;i<=n;i++){
//			cout<<num[i]<<' ';
			if(zz[i]==0&&num[i]!=0) continue;
			ans+=num[i]+1;
		}
//		cout<<"\n";
		cout<<ans<<"\n";
	}
//	cout<<abs(&aa-&bb);
	return 0;
}
/*
2
7 2
1 1 2 2 2 3
5 2
1 1 2 2
*/

