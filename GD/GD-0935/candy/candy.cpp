#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
struct anss{
	ll x,y,z;
}a[100005];
bool cmp2(anss m,anss n){
	return m.x<n.x;
}
ll read(){
	int x=0;
	char c=getchar();
	while(c<'0' or c>'9'){
		c=getchar();
	}
	while(c>='0' and c<='9'){
		x=(x<<1)+(x<<3)+(int)(c-'0');
		c=getchar();
	}
	return x;
}
int main(){
	ll n,m;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(ll i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp2);
	ll zmin=1;
	for(ll i=2;i<=n;i++){
		if(a[i].z<=a[zmin].z)zmin=i;
	}
	ll res=m,ans=0;
	for(ll i=1;i<zmin;i++){
		if(res>=a[i].x and (a[i].x<<1)<=a[zmin].z){
			res-=a[i].x;
			ans++;
		}
	}
	ans+=(res/a[zmin].z)<<1;
	res-=res/(a[zmin].z)*a[zmin].z;
	if(res>=a[zmin].x){
		for(ll i=zmin;i<=n;i++){
		if(res>=a[i].x){
			ans++;
			res-=a[i].x;
		}
	}
	}
	
	cout<<ans;
	return 0;
}
