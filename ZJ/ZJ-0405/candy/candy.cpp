#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,tot,ans,c[100005],ma,cnt;
struct zcx{
	ll x,y,sum;
	bool operator<(const zcx&ui)const{return ui.sum>sum;};
}a[100005];
inline ll su(ll x){
	ll y=x/a[1].sum*2,z=x%a[1].sum;
	if(z>=a[1].x){y++;}
	return y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1);
	for(int i=2;i<=n;i++){if(a[i].x<=max(a[1].x,a[1].y)){c[++tot]=a[i].x;}}
	sort(c+1,c+tot+1);
	ma=su(m);
	for(int i=1;i<=tot;i++){
		cnt+=c[i];
		if(ma<su(m-cnt)+i){ma=su(m-cnt)+i;}
	}
	printf("%lld",ma);
	return 0;
}
