//think TWICE, code ONCE
#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define up(l,r,i) for(int i=(l);i<=(r);++i)
#define sz(x) (int)(x.size())

ll n,m,minn=1e18,ans;
struct candy{
	ll x,y;
	friend bool operator <(candy a,candy b){
		return a.x<b.x;
	}
}a[100007];

void solve(){
	cin>>n>>m;
	up(1,n,i)cin>>a[i].x>>a[i].y,minn=min(minn,a[i].x+a[i].y);
	sort(a+1,a+n+1);
	ll sum=0;
	ans=max(ans,m/minn*2);
	up(1,n,i){
		sum+=a[i].x;
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int tc=1;
	while(tc--){
		solve();
	}
}
//g++ a.cpp -o a -std=c++14 -Wall -Wextra -Wconversion -Wshadow

