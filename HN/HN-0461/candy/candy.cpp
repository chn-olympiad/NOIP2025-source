#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n,m;
ll ans,ans2;
bool vis[N];
struct node{
	ll x,y,id;
}a[N];
bool cmp(node l,node r){
	return l.x < r.x;
}
bool cmp2(node l,node r){
	return l.x+l.y < r.x+r.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+1+n,cmp2);
	ll xx = a[1].x,yy = a[1].y;
	sort(a+1,a+1+n,cmp);
	ll ls = 0,ls1=0;
	for(int i=1;i<n;i++){
		if(a[i].x+a[i+1].x<=xx+yy){
			ans+=2;
			m-=(a[i].x+a[i+1].x);
			ls = a[i].x+a[i+1].x;
			ls1=i;
			vis[i]=true;
			vis[i+1]=true;
			i++;
		}else{
			break;
		}
	}
	ll num=m/(xx+yy);
	ans+=num*2;
	m-=num*(xx+yy);
	ll m2 = m;
	ll mn=1e11;
	for(int i=1;i<=n;i++){
		if(vis[i]==true){
			mn=min(mn,a[i].y);
		}else{
			mn=min(mn,a[i].x);
		}
	}
	if(m>=mn){
		ans++;
		m-=mn;
	}
	ans2=ans;
	ans2-=2;
	m2+=ls;
	if(m2>=xx+yy){
		ans2+=2;
		m2-=xx+yy;
	}
	if(m2 >= a[ls1].x){
		ans2++;
		m2-=a[ls1].x;
	}
	cout<<max(ans,ans2);
	return 0;
}
