#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+9;
const ll INF=1e10+9;
ll n,m,minsum=INF,pos;
struct node{
	ll x,y;
	ll sum;
}a[N];
bool A=true,B=true;
bool cmpA(const node &a,const node &b){
	return a.x<b.x;
}
bool cmpB(const node &a,const node &b){
	return a.sum<b.sum||(a.sum==b.sum&&a.x<b.x);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		if(a[i].sum<minsum){
			minsum=a[i].sum;
			pos=i;
		}
		if(a[i].x!=a[i].y) A=false;
		if(a[i].x<a[i].y) B=false;
	}
	if(A){
		sort(a+1,a+n+1,cmpA);
		cout<<(ll)(m/a[1].x);
	}
	else if(B){
		sort(a+1,a+n+1,cmpB);
		ll ans=0;
		ans+=(m/a[1].sum)*2;
		m-=ans/2*a[1].sum;
		for(int i=2;i<=n;i++){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
			}
		}
		cout<<ans<<'\n'; 
	}
	else{
		ll ans=0,tmp=m;
		sort(a+1,a+n+1,cmpA);
		for(int i=1;i<=n;i++){
			if(a[i].x>=minsum/2||a[i].x>=a[i].y) continue;
			tmp-=a[i].x;
			ans++;
		}
		sort(a+1,a+n+1,cmpB);
		ll can=(tmp/a[1].sum);
		ans+=can*2;
		tmp-=can*a[1].sum;
		cout<<ans+1<<'\n'; 
	}
	return 0;
}
//40+? 
