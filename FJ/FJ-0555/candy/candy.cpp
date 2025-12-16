#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;
ll m,a[N],b=3e9+7,s,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		ll c;
		scanf("%lld %lld",&a[i],&c);
		b=min(b,a[i]+c);}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		s=s+a[i];
		if(s>m)
			break;
		ans=max(ans,(m-s)/b*2+i);}
	printf("%lld\n",ans);
	return 0;
}
