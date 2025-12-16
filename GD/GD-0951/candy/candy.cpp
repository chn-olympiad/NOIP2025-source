#include<cstdio>
#include<iostream>
#include<algorithm>
#define ll long long
using namespace std;
int n;
ll m;
const int MAXN=2e5+6; 
ll a[MAXN],b[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll minn=1e18+9;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ll pr=0;
	ll maxn=0;
	for(int i=0;i<=n;i++){
		pr+=a[i];
		maxn=max(maxn,(m-pr)/minn*2+i);
	}
	printf("%lld\n",maxn);
} 
