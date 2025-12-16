#include<bits/stdc++.h>
#define int long long
using namespace std;
int p[100009],cnt[100009];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m,mx=0,ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			cnt[i]=0;
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			cnt[p[i]]++;
		}
		for(int i=2;i<=n;i++){
			if(cnt[i])ans+=cnt[i]+2;
			else if(p[i]==1)ans++;
			mx=max(cnt[i]+1,mx);
		}
		printf("%d\n",ans+mx+1);
	}
	return 0;
}
