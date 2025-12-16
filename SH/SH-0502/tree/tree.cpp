#include<bits/stdc++.h>
using namespace std;
int ans,t,n,m,mx,f[10000],cnt[10000];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		ans=0,mx=0;
		fill(cnt,cnt+1+n,0);
		vector<int> to[10000];
		for(int j=2;j<=n;j++){
			cin>>f[j];
			cnt[f[j]]++;
			to[f[j]].push_back(j);
		}
		if(m==1) cout<<n+1<<endl;
		if(m==2){
			for(int j=0;j<to[1].size();j++){
				int sz=to[to[1][j]].size()+2;
				ans+=sz;
				mx=max(mx,sz);
			}
			ans+=mx;
			cout<<ans<<endl;
		}
	} 
	return 0;
} 
