#include <bits/stdc++.h>
using namespace std;
const int N = 5e5;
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
ll n,m,a[N],q;
priority_queue<pair<ll,ll> > p;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll mo=1; 
	for(int i=1;i<=64;i++) mo<<=1;
	cin>>n;
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	cin>>q;
	while(q--) {
		while(p.size()) p.pop();
		int l,r;
		scanf("%d%d",&l,&r);
		if(l==r) {	
			ll s=0,ans=0;
			for(int i=1;i<=l;i++) (s+=a[i])%=mo;
			p.push({s,r});
			for(int j=1;j<=n;j++) {
				ll t=p.top().fi,R=p.top().se;
				while(j>R){
					t=p.top().fi,R=p.top().se;
				} 
				ans^=((j*t)%mo);
				s=s+a[j+l]-a[j];
				p.push({s,j+l});
			} 
			printf("%lld\n",ans);
		}
	}
	
    return 0 ;
}

