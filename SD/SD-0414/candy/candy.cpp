#include<bits/stdc++.h>
using namespace std;
#define ll long long
const long long N=1e5+9;
long long n,m,s=1e18+9,sx,sy,ans,oy=1e18+9;
struct cdy{
	ll x,y;
}a[N];
bool cmp(cdy a,cdy b){
	return a.x==b.x?a.y<b.y:a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		int ss=a[i].x+a[i].y;
		if(ss<s)s=ss;
	} 
	sort(a+1,a+1+n,cmp);
	long long ms=s/2;
	for(long long i=1;i<=n;i++){
		if(a[i].x>ms)break;
		if(a[i].x>=m)break;
		m-=a[i].x,ans++;
		a[i].x=0;
	} 
	ll j=ans;
	for(ll i=1;i<=n;i++){
		if(a[i].x&&a[i].x<=m%s){
			m-=a[i].x,ans++;break;
		}
		if(!a[i].x&&a[i].y<=m%s){
			m-=a[i].y,ans++;break;
		}
	}
	cout<<ans+m/s*2;
	return 0;
} 
