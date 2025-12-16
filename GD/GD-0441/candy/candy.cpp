#include<bits/stdc++.h>
using namespace std;
#define MAXN 100010
#define ll long long
ll m,f[MAXN],g[MAXN];
int n,id;
struct node{
	int x,y;
	bool operator<(const node &b){
		return x<b.x;
	}
}a[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	id=1;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[id].x+a[id].y>a[i].x+a[i].y)
			id=i;
	}
	swap(a[id],a[n]);
	sort(a+1,a+n);
	ll ans=0,sum=0;
	for(int i=0;i<n;i++){
		sum+=a[i].x;
		ll p=(m-sum)/(a[n].x+a[n].y);
		if(m-sum-1ll*p*(a[n].x+a[n].y)>=a[n].x)
			p=p*2+1;
		else p=p*2;
		ll now=i+p;
		ans=max(ans,now);
	}
	sum+=a[n].x;
	if(sum<=m)ans=max(ans,(ll)n);
	cout<<ans<<"\n";
	return 0;
}
