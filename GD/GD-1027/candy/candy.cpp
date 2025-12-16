#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,m,a[100005],b[100005],Max,ans,w;
signed main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m),Max=1;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	for(int i=1;i<=n;i++)
		if((a[i]+b[i]<a[Max]+b[Max])||((a[i]+b[i]==a[Max]+b[Max])&&a[i]>a[Max]))
			Max=i;
	w=a[Max]+b[Max],ans=(m/w)*2ll,sort(a+1,a+n+1);
	for(int i=1,sum=0;i<n;i++){
		sum+=a[i];
		if(sum>m) break;
		ans=max(ans,i+(((m-sum)/w)*2ll));
	}
	return printf("%lld\n",ans),0;
} 
