#include <bits/stdc++.h>
#define int long long 
#define mk make_pair
#define fi first
#define se second
using namespace std;
const int N=100005;
int n,m,mn=1e18,ans=0;
pair<int,int> a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].fi>>a[i].se;
		mn=min(mn,a[i].fi+a[i].se);
	}
	sort(a+1,a+1+n);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].fi<<" "<<a[i].se<<"\n";
//	}
	int pp=1;
	ans=m/mn*2;
	for(int i=1;i<=n;i++){
		m-=a[i].fi;
		if(m<0)break;
		ans=max(ans,i+(m)/mn*2);
	}
	cout<<ans;
}
