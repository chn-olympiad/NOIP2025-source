#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n,a[N],b[N];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d%d",&a[i],&b[i]);
	int minn=2e9;
	for(int i=1;i<=n;i++)
		minn=min(minn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ll cnt=0,maxn=0;
	for(int i=0;i<=n;i++)
		cnt+=a[i],maxn=max(maxn,i+(m-cnt)/minn*2);
	printf("%lld",maxn);
	return 0;
}
