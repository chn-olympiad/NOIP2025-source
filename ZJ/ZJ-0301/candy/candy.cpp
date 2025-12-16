#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,i,ans;
struct no{
	ll x,y,z;
}a[100100],b[100100];
bool cmp(no xx,no yy){
	return xx.z<yy.z;
}
bool cmp1(no xx,no yy){
	return xx.x<yy.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
		b[i].x=a[i].x;b[i].y=a[i].y;b[i].z=a[i].z;
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmp1);
	for (i=1;i<=n;i++)
		if (b[i].x*2<=a[1].z&&m>b[i].x) ans++,m-=b[i].x;
		else break;
	if (m>=a[1].z) ans+=m/a[1].z*2,m%=a[1].z;
	ll fl=1;
	for (;i<=n;i++)
		if (a[1].x<=a[1].y&&a[1].y<=b[i].x&&fl){
			if (a[1].y<=m) ans++,m-=a[1].y,fl=0;
			else break;
		}
		else{
			if (b[i].x<=m) ans++,m-=b[i].x;
			else break;
		}
	if (m+b[i-1].x>=a[1].z) ans++;
	printf("%lld\n",ans);
	return 0;
}
//!noip@Nov29,2025:dream