#include<bits/stdc++.h>
# define Maxn 100005
# define ll long long
using namespace std;
int n;
ll m,x[Maxn],y,cnt;
ll Mnsum=1e18,Mnx=1e18,ans,ans1;
int main() {
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",&x[i],&y);
		Mnsum=min(Mnsum,x[i]+y); 
	}sort(x+1,x+n+1);
	ll M=m;
	for(int i=1;i<=n;i++) {
		if(M>=x[i]) M-=x[i],ans1++;
		else break;
	}
	ans=m/Mnsum,m%=Mnsum,cnt=ans,ans*=2ll;
	for(int i=1;i<=n;i++) {
		if(m>=x[i]) m-=x[i],ans++;
		else {
			ll Add=x[i];
			if(i<n) Add+=x[i+1];
			if((cnt)&&m+Mnsum-Add>=0) cnt--,m+=Mnsum,m-=x[i],ans--;
			else break;
		}
	}printf("%lld\n",max(ans,ans1));
	return 0;
}
