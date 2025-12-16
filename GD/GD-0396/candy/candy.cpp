#include<algorithm>
#include<iostream>
#include<cstdio>
#define sco 100010
#define ll long long
using namespace std;
struct node{
	ll x,y;
}a[sco];
ll n,m,tmp,w,c,sum,ans,r,mi,mx;
bool cmp(node u,node v){
	if(u.x+u.y!=v.x+v.y)return u.x+u.y<v.x+v.y;
	return u.x>v.x;
}
bool cmp2(node u,node v){
	return u.x<v.x;
}
ll sol(ll tmp){
	ll res=0;
	res=tmp/w*2;
	tmp%=w;
	if(r<=n){
		if(tmp>=a[r].x){
			tmp-=a[r].x;
			++res;
		}
	}
	if(tmp>=a[1].x)++res;
	return res;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i].x,&a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	w=a[1].x+a[1].y;
	sort(a+2,a+1+n,cmp2);	
	tmp=m;
	r=2;
	for(int i=2;i<n;i+=2){
		if(a[i].x+a[i+1].x<w){
			tmp=tmp-(a[i].x+a[i+1].x);
			ans+=2;
			r=i+2;
		}
	}
	printf("%lld",ans+max(sol(tmp),sol(tmp+a[r-1].x)-1));
	return 0; 
}
