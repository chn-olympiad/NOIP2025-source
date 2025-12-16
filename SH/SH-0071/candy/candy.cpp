#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int x[200005];
int y[200005];
int vis[200005];
pair<int,int> p[200005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]);
	int bst;
	int sml=1e15;
	for(int i=1;i<=n;i++){
		if(x[i]+y[i]<sml){
			bst=i;
			sml=x[i]+y[i];
		}else if(x[i]+y[i]==sml){
			if(max(x[i],y[i])<max(x[bst],y[bst])){
				bst=i;
			}
		}
	}
	int ans=0;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(x[i]*2<=sml){
			cnt++;
		}
		p[i].first=x[i];
		p[i].second=y[i];
	}
	sort(p+1,p+n+1);
	int pp=max(x[bst],y[bst]);
	int cb=pp;
	for(int i=1;i<=cnt;i++){
		if(m>=p[i].first){
			m-=p[i].first;
			ans=max(ans,i+(m/sml)*2+((m%sml>=min(cb,min(pp,p[i+1].first)))?1:0));
			cb=min(cb,y[i]);
		}
	}
	printf("%lld",ans);
}
