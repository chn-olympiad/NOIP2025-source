#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
int n;ll m;
struct node{
	ll a,b;
	int id;
}h[N];
bool cmp(node x,node y){
	return x.a<y.a;
}
int g[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	ll minn=0;h[0].a=1e18;
	for(int i=1;i<=n;i++){
		cin>>h[i].a>>h[i].b;
		h[i].id=i;
		if(h[minn].a+h[minn].b>h[i].a+h[i].b) minn=i;
	}
	sort(h+1,h+n+1,cmp);
	ll ans=0;ll ddd=0;
	int cnt=0;
	for(int i=1;i<=n;i++)
		if(minn!=h[i].id) g[++cnt]=h[i].a;
		else ddd=i;
	minn=ddd;
	ll s=h[minn].a+h[minn].b;
	ans=max(ans,m/s*2+(m-m/s*s>=h[minn].a));	
	for(int i=1;i<=cnt;i++){
		if(m>=g[i]) m-=g[i];
		else break;
		ans=max(ans,i+m/s*2+(m-m/s*s>=h[minn].a));
	}
	cout<<ans;
	return 0;
}
