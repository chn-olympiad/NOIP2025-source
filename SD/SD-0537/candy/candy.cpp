#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const ll N=1e6+10;
ll n,m,minn,ans,s;
struct data{
	ll x,y,sum,xb;
}a[N];
bool cmp(data xx,data yy){
	return xx.x<yy.x;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	cin>>a[1].x>>a[1].y;
	a[1].xb=1;
	a[1].sum=a[1].x+a[1].y;
	minn=a[1].sum;
	ll xxb=a[1].xb;
	for(ll i=2;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].xb=i;
		a[i].sum=a[i].x+a[i].y;
		if(minn>a[i].sum){
			minn=a[i].sum;
			xxb=a[i].xb;
//			cout<<"xxb:"<<' '<<xxb<<endl;
		}
	}
//	cout<<minn<<' '<<xxb<<' '<<a[xxb].x<<endl;
	sort(a+1,a+n+1,cmp);
	ll now=0,cnt=0,xxx;
	for(ll i=1;i<=n;i++){
//		cout<<"+++"<<a[i].x<<' '<<xxb<<endl;
		if(a[i].x>minn/2) {
			now-=a[i-1].x;
			cnt--;
			xxx=i-1;
			break;
		}
		if(now+a[i].x<=m){
			now+=a[i].x;
			cnt++;
		}
		else break;
	}
//	cout<<"now:"<<now<<endl;
//	cout<<"cnt:"<<cnt<<endl;
	now=m-now;
//	cout<<"now:"<<now<<endl;
	cnt=cnt+(now/minn)*2;
	now=now%minn;
	if(now>a[xxx].x) cnt++;
//	cout<<"now:"<<now<<endl;
//	cout<<"cnt:"<<cnt<<endl;
	ans=(m/minn)*2;
//	cout<<"ans:"<<ans<<endl;
	s=m%minn;
	for(ll i=1;i<=n;i++){
//	cout<<"s:"<<s<<endl;
		s-=a[i].x;
		if(s>=0) ans++;
		else break;
	}
//	cout<<"ans:"<<ans<<endl;
	cout<<max(ans,cnt);
	return 0;
}
/*
4 12
4 2
3 100
3 100
3 100
*/
