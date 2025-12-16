#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long

using namespace std;
const int N=5e4,Q=1024;
int n,q,L,R;
ll a[N+5],sum[N+5],s[N+5];
ull ans;
void solve1(){
	ans=0;
	for(int i=1;i<=n;i++)
		s[i]=-1e18;
	for(int i=1;i<=n-L+1;i++)
		for(int j=i+L-1;j<=min(n,i+R-1);j++)
			for(int k=i;k<=j;k++)
				s[k]=max(s[k],sum[j]-sum[i-1]);
	for(int i=1;i<=n;i++)
		ans=ans^(i*(ull)s[i]);
	printf("%llu\n",ans);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		scanf("%d %d",&L,&R);
		if(n<=10000)solve1();
	}
	
	return 0;
}