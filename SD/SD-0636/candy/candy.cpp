#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pb(x) push_back(x)
using namespace std;
mt19937_64 rd(time(0));
const ll N=1e5+5;
ll n,a[N],b[N],m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;b[i]=x+y;
		a[i]=x;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	ll sum=0,yong=b[1],ans=0,now;
	for(int i=1;i<=n;i++){
		sum+=a[i];now=i;//yi you
		ll yu=m-sum;
		now+=yu/yong*2;
		ans=max(ans,now);
	}
	now=m/yong*2;ans=max(ans,now);
	cout<<ans;
	return 0;
}
//!noip@Nov29,2025:dream

