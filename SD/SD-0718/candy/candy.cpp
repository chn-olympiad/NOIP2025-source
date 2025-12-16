#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,c_1,c_2,noww;
struct candy{
	ll x,y;
}a[N];
bool cmp1(candy f,candy s){
	return (f.x+f.y==s.x+s.y?f.x>s.x:f.x+f.y<s.x+s.y);
}
bool cmp2(candy f,candy s){
	return f.x<s.x;
}
ll val(ll w,ll all){
	ll l=0,r=all,ret=2e18;
	while(l<=r){
		ll mid=(l+r)>>1;
		ll now=mid/2*(c_1+c_2);
		if(all&1)now+=(mid&1)*c_1;
		else now+=(mid&1)*c_2;
		if(noww-now+w>m)l=mid+1;
		else r=mid-1,ret=mid;
	} 
	return ret;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp1);
	ll ans=m/(a[1].x+a[1].y)*2,now=0,pre=ans;
	c_1=a[1].x,c_2=a[1].y;
	noww=(ans/2)*(c_1+c_2);
	if(noww+c_1<=m)
		++ans,++pre,noww+=c_1;
	sort(a+2,a+n+1,cmp2);
	for(int i=2;i<=n;++i){
		now+=a[i].x;
		ans=max(ans,pre-val(now,pre)+i-1);
	}
	cout<<ans<<"\n";
	return 0;
} 
