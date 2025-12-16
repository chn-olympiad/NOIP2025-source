#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
const int N=50010;
int c,t,n,m,a[N],maxn,cnt;
ll ans;
ll qs(ll x,int num){
	ll sum=1;
	while(num){
		if(num&1)sum=sum*x%mod;
		x=x*x%mod;
		num>>=1;
	}
	return sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		maxn=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(a[i]>maxn){
				maxn=a[i];
				cnt=1;
			}else if(a[i]==maxn)cnt++;
		}
		ans=qs(2,n);
		printf("%lld\n",ans); 
	}
	return 0;
}
