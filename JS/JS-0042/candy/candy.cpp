#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long 
using namespace std;
const int MAXN=1e6+5;
struct node{
	ll x,y;
};
bool cmp(ll a,ll b){
	return a<b;
}
bool pfen=1;
ll xoy[MAXN];
ll tot=1;
bool f=1;
ll ans=0;
ll n,m,minn=1e9;
double mina=1e9;
node a[MAXN];
double aver[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i].x,&a[i].y);
		if(a[i].x<a[i].y)pfen=0;
		aver[i]=(double)(a[i].x+a[i].y)/2;
		mina=min(mina,aver[i]);
		if(a[i].x!=a[i].y)f=0;
		minn=min(minn,min(a[i].x,a[i].y));
	}if(f){
		ll ansss=m/minn;
		printf("%lld\n",ansss);
		return 0;
	}for(int i=1;i<=n;i++){
		if(a[i].x<a[i].y&&(double)a[i].x<=mina&&m>=a[i].x){
			ans++;
			m-=a[i].x;
			xoy[tot]=a[i].y;
			tot++;
		}else {
			xoy[tot]=a[i].x;
			tot++;
		}
	}sort(xoy+1,xoy+1+n,cmp);
	mina*=2;
	ll minaa=mina;
	ans+=(m/minaa)*2;
	m-=(m/minaa)*minaa;
	for(int i=1;i<tot;i++){
		if(xoy[i]<=m){
			ans++;
			m-=xoy[i];
		}else break;
	}printf("%lld\n",ans);
	return 0;
}
