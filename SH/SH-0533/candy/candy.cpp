#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100009;
struct Node{
	ll x,y;
}a[N];
ll n,m;
bool cmp(const Node&a,const Node&b){
	return (a.x+a.y)<(b.x+b.y)||(a.x+a.y)==(b.x+b.y)&&a.x<b.x||(a.x+a.y)==(b.x+b.y)&&a.x==b.x&&a.y>b.y;
}
bool cmp1(const Node&a,const Node&b){
	return a.x<b.x||a.x==b.x&&a.y<b.y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp); 
	ll ans=(m/(a[1].x+a[1].y))*2;
	m%=(a[1].x+a[1].y);
	ll tmpx=a[1].x,tmpy=a[1].y;
	sort(a+1,a+1+n,cmp1);
	for(ll i=1;i<=n;i++){
		if(m>=a[i].x){
			ans++,m-=a[i].x;
		}
		else if(a[i].x+a[i+1].x<tmpx+tmpy){
			m=m+tmpx+tmpy-a[i].x-a[i+1].x;
			i++;
		}
	}
	cout<<ans<<endl;
	return 0;
}
