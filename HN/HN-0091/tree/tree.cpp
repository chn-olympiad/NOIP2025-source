#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define ls now<<1
#define rs now<<1|1
#define pb push_back 
#define v(x) vector<x>
#define heap(x) priority_queue<x>
#define Sheap(x) priority_queue<x,vector<x>,greater<x>>
#define umap(x,y) unordered_map<x,y>
#define popc __builtin_popcount
typedef pair<int,int>pii;
typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;
mt19937 rng(time(0));
const int inf=0x3f3f3f3f;

const int N=15;
int T;
int n,m;
int f[N];
v(int) v[N];
int g[N][1<<N];
int Y[1<<N];
void dfs(int now){
	v(int)lst(1<<n,-inf);
	for(int i=0;i<n;i++){
		lst[1<<i]=g[now][1<<i]=0;
	}
	for(int t:v[now]){
		dfs(t);
		for(int j=0;j<(1<<n);j++){
			for(int k=j;k<(1<<n);k=(k+1|j)){
				g[now][k]=max(g[now][k],lst[j]+g[t][k^j]);
			}
		}
		for(int j=0;j<(1<<n);j++){
			lst[j]=g[now][j];
		}
	}
	for(int i=(1<<n)-1;i>=0;i--){
		g[now][i]+=Y[i];
		for(int j=0;j<n;j++)if(!(i>>j&1)){
			g[now][i]=max(g[now][i],g[now][i^(1<<j)]);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(g,-0x3f,sizeof(g));
		cin>>n>>m;
		for(int i=0;i<(1<<n);i++){
			Y[i]=0;
			while(i>>Y[i]&1) Y[i]++;
		}
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>f[i];
			v[f[i]].pb(i);
		}
		dfs(1);
		cout<<g[1][0]<<"\n";
	}
	return 0;
}