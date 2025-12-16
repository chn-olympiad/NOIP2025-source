#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
namespace yyh{
	int n,m;
	vector<int>son[8005];
	int si[8005];
	void dfs(int x){
		si[x]=1;
		for(int i=0;i<son[x].size();i++){
			int j=son[x][i];
			dfs(j);
			si[x]+=si[j];
		}
	}
	int f[8005][8005],maxn[8005][8005],sum[8005][8005];
	void dp(int x){
		f[x][0]=0;
		if(son[x].size()==0)f[x][1]=1,maxn[x][1]=maxn[x][2]=1;
		for(int i=0;i<son[x].size();i++){
			int j=son[x][i];
			dp(j);
			for(int k=0;k<=si[j];k++){
				f[x][k]+=max(f[j][k],f[j][k-1]);
				sum[x][k]+=maxn[j][k];
			}
		}
		for(int i=0;i<son[x].size();i++){
			int j=son[x][i];
			for(int k=1;k<=si[j]+1;k++){
				f[x][k]=max(f[x][k],sum[x][k]-maxn[j][k]+max(f[j][k-1],f[j][k])+k);
				maxn[x][k]=max(maxn[x][k-1],f[x][k]);
			}
		}
//		for(int i=1;i<=si[x];i++)
//			cout<<x<<' '<<i<<' '<<f[x][i]<<endl;
	}
	void solve(){
		cin>>n>>m;
		for(int i=1;i<=n;i++)son[i].clear();
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			son[p].push_back(i);
		}
		if(m<=1){
			int maxn=0;
			for(int i=0;i<=n;i++)
				maxn=max(maxn,i+n-i+1);
			cout<<maxn;
			return;
		} 
		dfs(1);
		dp(1);
		int ans=0;
		for(int i=0;i<=n;i++)
			ans=max(ans,f[1][i]);
		cout<<ans<<endl;
	}
	signed main(){
		int t;
		cin>>t;
		while(t--)solve();
		return 0;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	yyh::main();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
