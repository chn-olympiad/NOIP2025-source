#include <bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int t,n,m,fa[N],dep[N],dp[N],deg[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >>t;
	while(t--){
		cin >>n>>m;
		for(int i=1;i<=n;i++)dep[i]=0,dp[i]=0,deg[i]=0;
		for(int i=2;i<=n;i++)cin >>fa[i],deg[fa[i]]++;
		for(int i=n;i>=1;i--)dep[fa[i]]=max(dep[fa[i]],dep[i]+1);
		int ans=0;
		for(int i=n;i>=1;i--){
			if(dep[i]==0){
				if(dep[fa[i]]!=1)ans++;
			}else if(dep[i]==1){
				ans+=deg[i]+2;
				int u=i,p=deg[i]+2;
				while(true){
					u=fa[u];
					if(u==0)break;
					dp[u]=max(dp[u],p),p++;
				}
			}else{
				ans+=dp[i];
			}
		}
		cout <<ans<<"\n";
	}
	return 0;
}

