#include <bits/stdc++.h>
using namespace std;
const int N = 2e5;
#define pii pair<int,int>
#define fi first
#define se second
#define ll long long
#define ull unsigned long long
#define pll pair<ll,ll>
#define F(i,a,b) for(int i=(a);i<=(b);i++) 
#define R(i,a,b) for(int i=(a);i>=(b);i--)
#define vi vector<int>
#define vl vector<ll>
ll n,m,x[N],y[N],mi=1e18,ans,qwq,lst;
priority_queue<ll> q,p;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]+y[i]<mi) mi=x[i]+y[i];
	}
	for(int i=1;i<=n;i++) {
		if(x[i]*2<=mi) q.push(-x[i]); else p.push(-x[i]);
	}
	while(q.size()){
		ll t=-q.top();
		q.pop();
		if(m>=t) m-=t,ans++;
		else {
			if(m+lst>=mi) ans++;
			cout<<ans;
			return 0;
		}
		lst=t;
	}
	ans+=m/mi*2,m%=mi;
	while(p.size()){
		ll t=-p.top();p.pop();
		if(m>=t) m-=t,ans++;
		else {
			if(m+lst>=mi) ans++;
			cout<<ans;
			return 0;
		}
		lst=t;
	}
	cout<<ans<<endl;
    return 0 ;
}

