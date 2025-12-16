#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	char c=getchar();int x=0;bool f=0;
	while(c>'9'||c<'0'){
		if(c=='-')f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^48),c=getchar();
	if(f)return -x;
	return x;
}
int T,n,m,dp[8005],siz[8005],f[8005];
vector<int> e[8005];
void dfs(int p){
	int tmp0=0,tmp1=0,tmp2=0;siz[p]=1;
	for(int i:e[p]){
		dfs(i);
		siz[p]+=siz[i];
		tmp1=max(tmp0+f[i]+siz[i],tmp1+max(siz[i],dp[i]));
		tmp0+=max(dp[i],siz[i]);
	}
	f[p]=siz[p];
	for(int i:e[p])f[p]=max(f[p],f[i]+siz[p]);
	dp[p]=tmp1+1;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2,u,v;i<=n;i++){
			u=read();
			e[u].push_back(i);
		}
		if(m==2){
			cout<<n+1;
			continue;
		}
		dfs(1);
		cout<<dp[1]<<endl;
	}
	return 0;
}
