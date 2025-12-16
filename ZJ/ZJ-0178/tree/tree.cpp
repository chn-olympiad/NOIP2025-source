#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pb push_back
using namespace std;
const int N=4005;
int tt,n,m,a[N],fa[N];
vector<int>G[N];
set<int>s;
inline void cal(int u){
	s.insert(a[u]);
	for(int v:G[u])cal(v);
}
int ans;
inline void brute(int de){
	if(de>=n+1){
		int res=0;
		for(int i=1;i<=n;i++){
			s.clear(),cal(i);
			int mex=0;
			for(int v:s)if(v==mex)mex++;
			if(i==1)res+=mex+1;
			else res+=mex;
		}ans=max(ans,res);return;
	}
	for(int i=0;i<n;i++)a[de]=i,brute(de+1);
}
inline void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)G[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",fa+i);
		G[fa[i]].push_back(i);
	}
	ans=0,a[1]=0;
	brute(2);printf("%d\n",ans);
}
signed main()
{
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	scanf("%d",&tt);
	while(tt--)solve();
	return 0;
}
