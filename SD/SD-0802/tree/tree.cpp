#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int q,n,m,p;
long long ans,s[N],dp[N],mx[N];
vector<int> tr[N];
void dfs1(int x){
	s[x]=1;
	for(int i=0;i<tr[x].size();i++){
		int t=tr[x][i];
		dfs1(t);
		s[x]+=s[t];
	}
}
void dfs2(int x){
	if(tr[x].size()==0)dp[x]=1;
	for(int i=0;i<tr[x].size();i++){
		int t=tr[x][i];
		dfs2(t);
		dp[x]+=max(dp[t],s[t]);
		mx[x]=max(mx[x],s[t]+1);
	}
	dp[x]+=mx[x]; 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&q);
	while(q--){
		scanf("%d %d",&n,&m);
		ans=0;
		for(int i=0;i<N;i++)
			tr[i].clear();
		memset(s,0,sizeof s);
		memset(dp,0,sizeof dp);
		memset(mx,0,sizeof mx);
		for(int i=2;i<=n;i++){
			scanf("%d",&p);
			tr[p].push_back(i);
		}
		dfs1(1);
		dfs2(1);
		printf("%lld\n",dp[1]);
	}
	return 0;
}
