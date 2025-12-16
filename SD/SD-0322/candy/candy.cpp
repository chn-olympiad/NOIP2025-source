#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[100010],b[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int x,y;scanf("%lld%lld",&x,&y);
		a[i]=x;b[i]=x+y;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	int ans=(upper_bound(a+1,a+1+n,m)-a-1);
	for(int i=0;i<=n;i++){
		int temp=i;
		int num=m-a[i];
		if(num<=0)break;
		temp+=(num/b[1])*2;
		ans=max(ans,temp);
	}
	printf("%lld",ans);
	return 0;
}
