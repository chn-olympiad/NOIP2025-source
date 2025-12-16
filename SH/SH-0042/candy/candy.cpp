#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> pii;
const int N=1e5+10;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll n,m;
pii a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n>>m;
	ll minx=inf;
	for(int i=1,x,y;i<=n;i++)
		cin>>x>>y,minx=min<ll>(minx,x+y),a[i]={x,y};
	sort(a+1,a+1+n);
	ll cnt=0,last=0;
	for(int i=1;i<=n;i++)
		if(a[i].first*2<=minx&&m-a[i].first>=0)
			cnt++,m-=a[i].first,last=a[i].first;
	ll ans=cnt+m/minx*2;
	if(last)
		ans=max(ans,cnt-1+(m+last)/minx*2);
	cout<<ans<<endl;
	return 0;
}
