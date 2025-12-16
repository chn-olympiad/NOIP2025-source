// froepen frepoen freepon 1774140
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5005;

int a[MAXN];
vector<pair<int,pair<int,int> > > v;

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int _,t;
	scanf("%lld %lld",&_,&t);
	while (t--){
		int n,m;
		scanf("%lld %lld",&n,&m);
		for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
		int ans=0;
		for (int i=0;i<(1<<n);i++){
			v.clear();
			for (int j=1;j<=n;j++){
				if ((i>>(j-1))&1) v.push_back({a[i]/2,{a[i],i}});
				else v.push_back({a[i],{a[i],i}});
			}
			sort(v.begin(),v.end(),greater<pair<int,pair<int,int> > >());
			int j=0;
			for (;j<n;j++){
				if (m==2) break;
				if (m<v[j].second.first/v[j].first) continue;
				m-=v[j].second.first/v[j].first;
			}
			if (m<2){
				ans++;
				continue;
			}
			if (j>=n-2){
				ans++;
				continue;
			}
			if (v[j+1].second.first<v[j].second.first*2 and v[j+1].second.first>v[j].second.first+v[j+2].second.first)
				continue;
			ans++;
		}
		printf("%lld\n",ans);
	}

	return 0;
}

