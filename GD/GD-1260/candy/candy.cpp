#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=1e5+7;
const ll inf=1e18;
int n;
ll m,x,ans,res;
pair<ll,ll> a[N];

int main(){
	freopen("candy.in" ,"r",stdin );
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
	}
	sort(a+1,a+n+1);
	x=inf;
	for(int i=1;i<=n;i++){
		if(a[i].first+a[i].second<=x) x=a[i].first+a[i].second;
	}
	ans=max(ans,((m/x)*2));
	for(int i=1;i<=n;i++){
		m-=a[i].first; res++;
		if(m<0) break;
		ans=max(ans,res+((m/x)*2));
	}
	cout<<ans<<"\n";
	
	return 0;
}

