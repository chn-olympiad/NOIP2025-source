#include<bits/stdc++.h>
using namespace std;
using ll=unsigned long long;

ll n,m,ans;
ll as[100007];
struct cc{
	ll x;
	ll y;	
}a[100007];
bool cmp(cc a,cc b){
	return a.x<b.x;
}
int main(){
ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
cin>>n>>m;
for(ll i=1;i<=n;i++)cin>>a[i].x>>a[i].y,as[i]=a[i].x+a[i].y; 
sort(as+1,as+n+1);
sort(a+1,a+n+1,cmp);
ll p=m%as[1];
ll b=as[1];
ans=m/as[1]*2;
ll j;
for(ll i=1;i<=n;i++){
	if(p>=a[i].x){
		p-=a[i].x;
		ans++;
		if(a[i].y<=a[i+1].x)p-=a[i].x,ans++;
		j=i;
	}
	if(p<0){
		ans--;break;
	}
}
for(ll i=j+1;i<n-1;i++){
	if(as[1]+p>=a[i].x+a[i+1].x+a[i+2].x)ans++,p=p+as[1]-a[i].x-a[i+1].x-a[i+2].x,i+=2;
}
cout<<ans;
return 0;
}

