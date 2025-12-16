#include<bits/stdc++.h>
#define N 100002
using namespace std;
typedef long long ll;
ll n,m,x[N],y[N],ans;
bool A=1,B=1;
struct candy{
	ll x,y,id;
}a[N];
bool cmp1(const candy&p,const candy&q){
	return p.x+p.y<q.x+q.y||p.x+p.y==q.x+q.y&&p.x<q.x;
}
bool cmp2(const candy&p,const candy&q){
	return p.x<q.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])A=0;
		if(x[i]<y[i])B=0;
	}
	if(A){
		sort(x+1,x+n+1);
		cout<<m/x[1];
	}else if(n==1){
		ll t=m;
		for(ll i=1;i<=t;++i){
			if(i%2)m-=x[1];
			else m-=y[1];
			if(m<0){
				cout<<i-1;
				return 0;
			}
		}
	}else{
		for(ll i=1;i<=n;++i){
			a[i].x=x[i];
			a[i].y=y[i];
		}
		sort(a+1,a+n+1,cmp1);
		ll buy=a[1].x+a[1].y,id1=a[1].id,id;
		ans=m/buy*2;
		sort(a+1,a+n+1,cmp2);
		for(ll i=1;i<=n;++i){
			if(a[i].x<=buy/2){
				m-=a[i].x;
				ans=max(ans,i+m/buy*2);
			}else break;
		}
		cout<<ans;
	}
	return 0;
}
