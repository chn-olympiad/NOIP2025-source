#include<bits/stdc++.h>
using namespace std;




signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
		int n,m,p[100005];
		int cnt[1000010],ans=0;
		cin>>n>>m;
		for(int i=1;i<=n-1;i++){
			cin>>p[i];
			cnt[p[i]]++;
			//build(i,p);
		}
		int maxn=-1;
		for(int i=1;i<=n;i++){
			maxn=max(maxn,cnt[i]);
			
		}
		int bbb=0;
		for(int i=1;i<=n;i++){
			if(cnt[i]==maxn)bbb=i;
		}
		ans+=maxn*2;
		ans++;
		for(int i=2;i<=n;i++){
			if(p[i]==1&&p[i]!=bbb&&p[i]!=0)ans++;
		}
		ans+=(n-2-cnt[bbb]);
		cout<<ans<<endl;
	}
    
    return 0;
}
