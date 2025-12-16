#include<bits/stdc++.h>
#define int long long 
#define N 8005
using namespace std;
int t,n,m,fa[N],cnt[N];
vector<int>g[N]; 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(g,0,sizeof g);
		for(int i=2,p;i<=n;i++)cin>>p,g[p].push_back(i);
		int ans=0,sum=0,maxn=0;
		for(int i:g[1]){
			int cnt=0;
			for(int j:g[i]){
//				cout<<j<<' ';
				cnt++;
			}
//			cout<<'\n';
//			cout<<cnt<<'\n';
			if(cnt==0)ans++;
			else ans+=cnt+2;
			sum=cnt+2;
//			cout<<ans<<'\n';
			maxn=max(maxn,sum);
		}
//		cout<<ans<<' '<<maxn<<'\n'<<'\n';
		cout<<ans+maxn<<'\n';
//		memset(cnt,0,sizeof cnt);
//		for(int i=1;i<=n-1;i++)cin>>fa[i],cnt[fa[i]]++;
//		for(int i=1;i<=n;i++){
//			cout<<cnt[i]<<' ';
//		}
//		cout<<'\n';
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2 
1 1 2 2 2 3
*/
