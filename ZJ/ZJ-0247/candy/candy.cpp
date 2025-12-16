#include<bits/stdc++.h>
#define ll long long
#define pr pair<ll,ll>
#define fi first
#define se second
#define N 100005
#define M 10000000000007ll
using namespace std;
pr a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	ll n,m;
	cin>>n>>m;
	ll minx=M,mins=M;
	for(ll i=1;i<=n;i++){
		cin>>a[i].fi>>a[i].se;
		if(a[i].fi+a[i].se<mins||a[i].fi+a[i].se==mins&&a[i].fi<minx)minx=a[i].fi,mins=a[i].fi+a[i].se;
	}
	sort(a+1,a+n+1);
	ll cnt=0,tmp=0,tmps=n+1;
	for(ll i=1;i<=n;i++)if(a[i].fi+a[i].se==mins&&a[i].fi==minx){
		tmp=i;
		break;
	}
	a[n+1].fi=M,a[n+1].se=M;
	for(ll i=1;i<=n;i++){
		if(a[i].fi+a[i].se==mins&&a[i].fi==minx)cnt+=m/(a[i].fi+a[i].se)*2,m%=a[i].fi+a[i].se;
		if(m>=a[i].fi&&a[i].fi+a[i+1].fi<=a[tmp].fi+a[tmp].se)cnt++,m-=a[i].fi;
		else if(tmps==n+1)tmps=i;
	}
	for(ll i=tmps;i<=n;i++)if(m>=a[i].fi)cnt++,m-=a[i].fi;
	cout<<cnt;
	return 0;
}

