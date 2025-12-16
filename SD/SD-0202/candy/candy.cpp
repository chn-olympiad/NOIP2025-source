#include<bits/stdc++.h>
#define N 100005
#define ll long long
using namespace std;
int n;
ll m,mn=2e9;
struct node{
	ll x,y;
}a[N];
bool cmp(node a,node b){return a.x<b.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	ll t=m/mn,sheng=m-t*mn,ans=t*2,sum=0; 
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		ll k=max(mn-1,sum-sheng+mn-1)/(mn);
		if(k>t) break;
		ans=max(ans,(t-k)*2+i);
	}
	cout<<ans<<"\n";
	return 0;
}
