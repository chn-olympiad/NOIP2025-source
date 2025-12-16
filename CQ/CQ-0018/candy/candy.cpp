#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int n;
long long m,s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	long long mn=1e18;
	for(int i=1;i<=n;i++){
		long long x,y;
		scanf("%lld%lld",&x,&y);
		s[i]=x;
		mn=min(mn,x+y);
	}
	sort(s+1,s+n+1);
	for(int i=1;i<=n;i++) s[i]+=s[i-1];
	long long ans=0;
	for(int i=0;i<=n;i++)
		ans=max(ans,i+(m-s[i])/mn*2); 
	printf("%lld\n",ans);
}
