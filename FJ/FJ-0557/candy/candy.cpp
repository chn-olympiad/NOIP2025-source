#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
struct node{
	ll x,y;
} q[N];
ll d1[N],d2[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin >> n >> m;
	for(int i=1;i<=n;i++) 
	{
		scanf("%lld%lld",&q[i].x,&q[i].y);
		d1[i]=q[i].x;
		d2[i]=q[i].x+q[i].y;
	}
	sort(d1+1,d1+n+1);
	sort(d2+1,d2+n+1);
	ll s=0,ans=0;
	for(int i=0;i<=n;i++)
	{
		s+=d1[i];
		if(s>m) break;
		ans=max(ans,i+(m-s)/d2[1]*2);
	}
	cout << ans;
	return 0;
}

