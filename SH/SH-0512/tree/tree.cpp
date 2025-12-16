#include<bits/stdc++.h>
using namespace std;
#define int long long
int p[80005];
int cnt[80005];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		memset(p,0,sizeof(p));
		memset(cnt,0,sizeof(cnt));
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n-1;i++){
			cin>>p[i];
		} 
		if(m==2){
			int maxx=0;
			for(int i=1;i<=n;i++){
				cnt[p[i]]++;
			}
			for(int i=2;i<=n;i++){
				maxx=max(maxx,cnt[i]);
			}
			int ans=0;
			for(int i=2;i<=n;i++){
				if(cnt[i]!=0){
					ans+=cnt[i]+1;
				}
			}
			ans+=1;
			ans+=maxx+cnt[1]-1+1+1;
			cout<<ans<<endl;
		}
	}
	return 0;
}
//8
