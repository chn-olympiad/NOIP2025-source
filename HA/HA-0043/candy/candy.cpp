#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
struct node{
	ll x;
	ll y;
	ll sum;
}a[200010];

bool cmp1(node a,node b){
	return a.sum<b.sum;
}

bool cmp2(node a,node b){
	return a.x<b.x;
}

ll ans=0;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld %lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	ll tmp=a[1].sum;
	ans=m/tmp*2;
	sort(a+1,a+n+1,cmp2);
	ll ans1=0;
	for(int i=1;i<=n;++i){
		if(m>=a[i].x){
			++ans1;
			m-=a[i].x;
			ans=max(ans,ans1+m/tmp*2);
		}else{
			break;
		}
	}
	printf("%lld",ans);
	return 0;
}
//final ver
