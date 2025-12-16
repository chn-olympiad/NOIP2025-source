#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int maxn=1e5+5;
ll n,m;
ll cnt[maxn]={0};
ll ans=0,anss=0;
struct node{
	ll x,y,id;
}a[maxn],b[maxn];
bool cmp(node q1,node q2){
	ll q=q1.x+q1.y;
	ll p=q2.x+q2.y;
	if(q==p) return q1.x<q2.x;
	return q<p;
}
bool cmp2(node q1,node q2){
	return q1.x<q2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,b[i].x=a[i].x,b[i].y=a[i].y,a[i].id=i,b[i].id=i;
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
	ll tt=a[1].x+a[1].y;
	ll ww=m%tt;
	if(ww==0){
		anss=(m/tt)*2;
		cout<<anss;
		return 0;
	}
	ll t=n;
	for(int i=2;i<=n;i++)
		if(a[i].x+a[i].y!=tt){
			t=i-1;
			break;
		}
	ll aim=a[t].id;
	for(int i=1;i<=n;i++){
		if(b[i].id==aim){
			if(b[i].y>b[i+1].x&&i!=n&&m>=b[i+1].x) m-=b[i+1].x,ans++;
			break;
		}
		if(m>=b[i].x) m-=b[i].x,ans++;
		else
			break;
	}
	ans+=(2*(m/tt));
	ww=m%tt;
	if(ww>=a[t].x) ans++;
	cout<<ans; 
	return 0;
}
