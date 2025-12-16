#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
using namespace std;
typedef long long ll;
#define cin skdjfj
#define cout lkdsfs
ifstream cin("candy.in");
ofstream cout("candy.out");
const int MAXN=500005;
int n;
ll m;
pair<ll,ll>a[MAXN];
int id[MAXN];
int main(){
	cin>>n>>m;
	ll mi=1e18,ma=0;
	rep(i,1,n){
		cin>>a[i].first>>a[i].second;
	}
	sort(a+1,a+n+1);
	rep(i,1,n){
		if(a[i].first+a[i].second<mi){
			mi=a[i].first+a[i].second;
			ma=i;
		}else if(a[i].first+a[i].second==mi){
			if(a[ma].first>a[i].first){
				ma=i;
			}
		}
	}
	ll ans=0;
	// cout<<mi<<"\n";
	// rep(i,1,n){
	// 	if(i==ma){
	// 		continue;
	// 	}
	// 	if(i+1==ma){
	// 		if(i+2<=n){
	// 			if(a[i].first+a[i+2].first<mi){
	// 				ans+=2;
	// 				id[i]++;
	// 				id[i+2]++;
	// 				// cout<<"QWQ"<<i<<" "<<i+2<<"\n";
	// 				m-=(a[i].first+a[i+2].first);
	// 				i=i+2;

	// 			}
	// 		}
	// 	}else{
	// 		if(a[i].first+a[i+1].first<mi){
	// 			ans+=2;
	// 			id[i]++;
	// 			id[i+1]++;
	// 			m-=(a[i].first+a[i+1].first);
	// 			i++;
	// 		}
	// 	}
	// }
	vector<ll>vec;
	rep(i,1,n){
		if(i!=ma){
			vec.push_back(i);
		}
	}
	ans=ll(m/mi)*2;
	// cout<<ans<<"\n";
	ll sm=0;
	rep(i,0,int(vec.size())-1){
		sm+=a[vec[i]].first;
		ll val=(m-sm)/mi,vv=val*2;
		// cout<<val<<'\n';
		if(a[ma].first<=m-val*mi-sm){
			vv++;
		}
		// cout<<sm<<" "<<i+vv+1<<" "<<vv<<" "<<i+1<<"\n";
		ans=max(ans,i+vv+1);
	}
	cout<<ans<<"\n";
	return 0;

}