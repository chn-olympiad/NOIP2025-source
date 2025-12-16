#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+7;
int n;
ll m,k=1e18+7,x[N],y[N],ans,cnt;
pair<pair<ll,ll>,int> p[N];
bool vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i],p[i]={{x[i],y[i]},i};
		k=min(k,x[i]+y[i]);
	}
	sort(p+1,p+n+1);
	for(int i=1;i<=n;i++){
		ans=max(ans,m/k*2ll+cnt);
		if(m>=p[i].first.first) m-=p[i].first.first,cnt++;
	}
	cout<<ans;
	return 0;
}
