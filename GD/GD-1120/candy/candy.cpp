#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+6;
struct node{
	ll x,y,he,id;
}a[N];
bool cmp(node a1,node a2){
	return a1.x<a2.x;
}
ll id,xx,yy;
//map<ll,ll> mp;
void solve(){
	ll n,m,minn=3e9;
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].id=i;
//		mp[a[i].x+a[i].y]++;
		if(a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
			xx=a[i].x;
			yy=a[i].y;
			id=i;
		}
	}
//	cout << a[id].x << " " << a[id].y << " " << mp[minn] << "\n";
	sort(a+1,a+1+n,cmp);
	ll ans=0,num=0,st=n,lst=0,lstx=0;
	ll ans3=0,m3=m;
	ans3+=2*(m3/minn);
	m3=m3-(m3/minn)*minn;
	for(int i=1;i<=n;i++){
		if(m3<a[i].x) break ;
		m3-=a[i].x;
		ans3++;
	}
	for(int i=2;i<=n;i+=2){
		ll id1=i-1,id2=i;
		if(id==a[id1].id){
			i=i-1;
			continue ;
		}
		if(id==a[id2].id){
			id2=i+1;
			i=i+1;
		}
		if(id2>n){
			st=id1;
			break ;
		}
		if(a[id1].x+a[id2].x<minn&&a[id1].x+a[id2].x<=m){
			ans+=2;
			lst=a[id1].x+a[id2].x;
			lstx=a[id1].x;
			m-=(a[id1].x+a[id2].x);
		}
		else{
			st=id1;
			break ;
		}
	}
//	cout << m << " " << ans << "\n";
	ans+=2*(m/minn);
	m=m-(m/minn)*minn;
//	cout << minn << " " << ans << " " << lst << "\n";
//	cout << m << " " << st << "\n";
	bool flag=1;
	ll ans2=ans;
	ll m2=m;
	if(minn-lst<m){
		if((m-minn+lst)>lstx&&(m-minn+lst)>minn){
			m-=(minn-lst);
			ans++;
		}
	}
	if(m2/minn!=0){
		m2+=yy;
		ans--;
	}
	vector<ll> v;
	for(int i=st;i<=n;i++){
		if(a[i].id!=id) v.push_back(a[i].x);
	}
	v.push_back(xx);
	sort(v.begin(),v.end());
	for(auto x:v){
		if(m>=x){
			ans++;
			m-=x;
		}
		if(m2>=x){
			ans2++;
			m2-=x;
		}
	}
//	cout << ans << " " << ans2 << " " << ans3 << "\n";
	cout << max(ans,max(ans2,ans3)) << "\n";
	return ;
} 
/*
6 598
117 65
94 367
333 31
9 236
385 285
31 146


*/
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll T=1;
	while(T--) solve();
	return 0;
}
