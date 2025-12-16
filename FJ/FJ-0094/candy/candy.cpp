#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
struct node{
	ll x,y;
}a[1000010];
priority_queue<pair<ll,ll>,vector<pair<ll,ll> >,greater<pair<ll,ll> > >q;
bool cmp(node l,node r){
	return l.x<r.x;
}
ll sum,ans,id,mn=299999999999,mx;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;

	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		sum+=a[i].x;
		if(a[id].x+a[id].y==a[i].x+a[i].y&&a[id].x>a[i].x){
			id=i;
		}
		if(id==0||a[id].x+a[id].y>a[i].x+a[i].y){
			id=i;
		}
	}
	ll res=a[id].x+a[id].y;
	ll g=max(0LL,(m-sum)/res);
	ans+=g*2;
	m-=res*g;
//	cout<<res<<" "<<g<<endl;
	sort(a+1,a+1+n,cmp);
	mn=a[id].x;
	for(int i=1;i<=n;i++){
		if(i==id)continue;
		if(a[i].x*2<res){
			ans++;
//			cout<<"*";
			m-=a[i].x;
			mx=max(mx,a[i].x);
		}else{
			mn=min(mn,a[i].x);
		}
	}
	g=m/res;
	ans+=g*2;
	m-=res*g;
	if(m+mx>=res){
		ans++;
		m=m+mx-res;
	}
	if(m>=mn){
		ans++;
	}
	cout<<ans;
	return 0;
}
