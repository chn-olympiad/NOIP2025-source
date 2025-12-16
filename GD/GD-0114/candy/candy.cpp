#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+3;
int n,a[N],b[N],mn=INT_MAX;
ll m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",a+i,b+i);
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	ans=m/mn*2;
	for(int i=1;i<=n && m;i++){
		if(m>=a[i]) m-=a[i],ans=max(ans,i+m/mn*2);
		else break;
	}
	printf("%lld\n",ans);
	return 0;
}
