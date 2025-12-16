#include<bits/stdc++.h>
#define psb push_back
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=8005;
int t,n,m,a[N],ans,cnt,r[N],ti;
vector<int> g[N];
void dfs(int u){
	int l=++ti;
	r[a[u]]=l;
	for(int v:g[u])dfs(v);
	int m=0;
	while(r[m]>=l)m++;
	cnt+=m;
}
void sch(int k){
	if(k>n){
		cnt=0;
		for(int i=0;i<n;i++)r[i]=0;
		dfs(1);
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<n;i++){
		a[k]=i;
		sch(k+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			int u;cin>>u;
			g[u].psb(i);
		}
		ans=0;
		sch(1);
		cout<<ans<<endl;
	}
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
