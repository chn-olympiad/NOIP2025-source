#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
struct E{
	ll x,y;
	bool operator<(const E &o)const{return x<o.x;}
	bool operator>(const E &o)const{return x+y==o.x+o.y?x<o.x:x+y<o.x+o.y;}
}a[N];
ll n,m,ans;
bool A=1,B=1; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)A=0;
		if(a[i].x<a[i].y)B=0;
	}
	if(n==1){
		ll mn=a[1].x+a[1].y;
		ans+=m/mn;m%=mn,ans*=2;
		if(m>=a[1].x)ans++;
	}else if(n==2){
		sort(a+1,a+n+1,greater<E>());
		ll mn=a[1].x+a[1].y;
		ans+=m/mn,m%=mn,ans*=2;
		if(m>=min(a[1].x,a[2].x))ans++,m-=min(a[1].x,a[2].x);
		if(m>=max(a[1].x,a[2].x))ans++;
	}
	else if(A){
		sort(a+1,a+n+1);
		ans=m/a[1].x;
	}else if(B){
		sort(a+1,a+n+1,greater<E>());
		ll mn=a[1].x+a[1].y;
		ans+=m/mn,m%=mn,ans*=2;
		sort(a+1,a+n+1);
		if(m>=a[1].x)ans++;
	}else{
		sort(a+1,a+n+1,greater<E>());
		ll mn=a[1].x+a[1].y,mx=max(a[1].x,a[1].y),xx=a[1].x,yy=a[1].y;
		sort(a+1,a+n+1);
		for(int i=1;a[i].x+a[i+1].x<=mn;i++){
			if(m>=a[i].x&&a[i].x!=xx)ans++,m-=a[i].x,a[i].x=1e9;
			else if(a[i].x!=xx)break;
		}
		ans+=m/mn*2,m%=mn;
		sort(a+1,a+n+1);
		for(int i=1;a[i].x<=m;i++){
			m-=a[i].x,ans++;
		}
	}cout<<ans;
}
