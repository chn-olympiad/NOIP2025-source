#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1010101;
ll n,m,ans,minn=1e18,s[N];
bool cmp(ll a,ll b){return a<b;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		s[i]=x;
		minn=min(minn,x+y);
	}
	sort(s+1,s+n+1,cmp);
	for(int i=1;i<=n;i++){
		ll k=m/minn;
		ans=max(ans,k*2+i-1);
		m-=s[i];
	}
	cout<<ans;
	return 0;
} 
