#include<bits/stdc++.h>
#define ll long long
#define mp make_pair
#define pii pair<int,int>
#define db double
#define pb push_back
using namespace std;

const int MAXX=1e5+10;
const ll inf=1ll<<60;

ll n,m;
ll a[MAXX],b[MAXX];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	ll res=inf;
	for(int i=1;i<=n;i++) {
		cin>>a[i]>>b[i];
		res=min(res,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ll tot=0,ans=(m/res)*2;
	for(int i=1;i<=n;i++) {
		tot+=a[i];
		ll num=i+((m-tot)/res)*2;
		ans=max(ans,num);
	}
	cout<<ans;

	return 0;
}
