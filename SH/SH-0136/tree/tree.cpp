#include<bits/stdc++.h>
using namespace std;

int fa[10009],cnt[10009];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		memset(cnt,0,sizeof(cnt));
		int n,m;
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>fa[i];
			cnt[fa[i]]++;
		}
		int ans=0,tmp=0;
		for(int i=1;i<=n;i++){
			if(cnt[i])ans++;
			ans+=cnt[i];
			tmp=max(cnt[i],tmp);
		}
		ans+=tmp+1;
		cout<<ans<<"\n";
	}
	return 0;
}
