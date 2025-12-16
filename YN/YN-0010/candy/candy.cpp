#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;
ll ans,s;
ll a[N],b;
ll sum[N];
ll y=0x3fffffffffffffff;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&s);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b);
		if(a[i]+b<y)y=a[i]+b;
	}
	sort(a,a+n);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(int i=0;i<=n&&s>=sum[i];i++){
		ll ss=s-sum[i];
		ll aans=i;
		ss/=y;
		aans+=ss*2;
		ans=max(ans,aans);
	}
	printf("%lld",ans);
}
