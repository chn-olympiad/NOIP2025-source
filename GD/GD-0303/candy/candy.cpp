#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans=0,p=1e18;
struct Node{
	ll x,y;
}a[100005];
bool cmp(Node x,Node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		p=min(p,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=2ll*(m/p);
	for(int i=1;i<=n;i++){
		m-=a[i].x;
		ans=max(ans,i+2ll*(m/p));
	}
	cout<<ans;
	return 0;
}

